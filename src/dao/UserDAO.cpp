#include "dao/UserDAO.hpp"
#include "util/DBConnection.hpp"
#include "domain/User.hpp"

#include <pqxx/pqxx>

Users UserDAO::getAll() {

  const std::string sql =
    "select u.id as id, \
		    u.login_count as login_count, \
		    u.average_session_minutes as average_session_minutes, \
		    u.is_active as active, \
		    ut.id as user_type_id, \
		    ut.name as user_type_name, \
		    ut.description as user_type_description, \
		    m.id as membership_level_id, \
		    m.name as membership_level_name, \
		    m.description as membership_level_description \
    from users.users u \
    inner join users.user_types ut \
    on u.user_type_id = ut.id \
    inner join users.membership_levels m \
    on u.membership_level_id = m.id";

  DBConnection& db{ DBConnection::getInstance() };

  pqxx::result r{ db.query(sql) };

  Users users;

  for (auto row : r) {
    const UserType userType = UserType::builder()
        .id(std::stoi(row["user_type_id"].c_str()))
        .name(row["user_type_name"].c_str())
        .description(row["user_type_description"].c_str())
        .build();

    const MembershipLevel membershipLevel = MembershipLevel::builder()
        .id(std::stoi(row["membership_level_id"].c_str()))
        .name(row["membership_level_name"].c_str())
        .description(row["membership_level_description"].c_str())
        .build();

    const User user = User::builder()
        .id(std::stoi(row["id"].c_str()))
        .userType(std::move(userType))
        .membershipLevel(std::move(membershipLevel))
        .loginCount(std::stoi(row["login_count"].c_str()))
        .averageSessionMinutes(std::stod(row["average_session_minutes"].c_str()))
        .active(std::stoi(row["login_count"].c_str()) == 1)
        .build();

    users.push_back(user);
  }

  return users;
}