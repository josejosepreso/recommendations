#include <iostream>
#include <vector>
#include <map>
#include <functional>
#include <string>
#include <algorithm>
#include <format>
#include <iterator>

namespace UserTypes {
	enum class Type {
		ADMIN,
		REGULAR
	};

	static const std::map<Type, std::string> typesStr = {
		{ Type::ADMIN, "ADMIN" },
		{ Type::REGULAR, "REGULAR" }
	};

	inline std::string toString(const Type type) {
		return typesStr.at(type);
	}

}

class User {
public:
	User() = default;
	User(int id, UserTypes::Type userType)
		: id_(id)
		, userType_(userType) {}

	int getId() const { return id_; }
	UserTypes::Type getUserType() const { return userType_; }

	std::string toString() const {
		return std::format("User[id={},userType={}]", id_, UserTypes::toString(userType_));
	}
private:
	int id_ = 0;
	UserTypes::Type userType_ = UserTypes::Type::REGULAR;
};

// class RecommendationType {
// public:
// 	RecommendationType() = default;
// private:
// 	int id;
// 	std::string description;
// };

namespace RecommendationTypes {
	enum class Type {
		OF,
		CLASSIC,
		RANDOM
	};

	static const std::map<RecommendationTypes::Type, std::string> typesStr = {
		{ Type::OF, "OF" },
		{ Type::CLASSIC, "CLASSIC" },
		{ Type::RANDOM, "RANDOM" }
	};

	inline std::string toString(const Type type) {
		return typesStr.at(type);
	}
}

class Recommendation {
public:
	Recommendation() = default;
	Recommendation(int id, std::string description, RecommendationTypes::Type recommendationType)
		: id_(id)
		, description_(description)
		, type_(recommendationType) {}

	bool operator <(const Recommendation& other) const {
		return id_ < other.id_;
	}

	std::string toString() const {
		return std::format("Recommendation[id={},description={},type={}]", id_, description_, RecommendationTypes::toString(type_));
	}

private:
	int id_ = 0;
	std::string description_ = "";
	RecommendationTypes::Type type_ = RecommendationTypes::Type::CLASSIC;
};

const Recommendation r1(1, "recommendation 1", RecommendationTypes::Type::OF);
const Recommendation r2(2, "recommendation 2", RecommendationTypes::Type::RANDOM);
const Recommendation r3(3, "recommendation 2.1", RecommendationTypes::Type::RANDOM);
const Recommendation r4(4, "recommendation 3", RecommendationTypes::Type::CLASSIC);

using UserPredicate = std::function<bool(const User&)>;

namespace UserConditions {
	inline bool isAdmin(const User& user) { return user.getUserType() == UserTypes::Type::ADMIN; }
	inline bool isNotAdmin(const User& user) { return !isAdmin(user); }
	inline bool isIdEven(const User& user) { return user.getId() % 2 == 0; }

	inline UserPredicate allOf(std::vector<UserPredicate> predicates) {
		// return [predicates = std::move(predicates)](const User& user) {
		return [=](const User& user) {
			return std::all_of(predicates.begin(), predicates.end(),
												 // & in capture list: access to original variables, not copies
												 [&](const UserPredicate& userPredicate) { return userPredicate(user); });
		};
	}
}

const std::map<Recommendation, UserPredicate> recommendationsByRole = {
	{ r1, UserConditions::allOf({
				UserConditions::isAdmin,
				UserConditions::isIdEven
			})
	},
	{ r2, UserConditions::allOf({
				UserConditions::isNotAdmin
			})
	},
	{ r3, UserConditions::allOf({
				UserConditions::isAdmin
			})
	}
};

using Recommendations = std::vector<Recommendation>;

namespace Users {
	inline Recommendations getRecommendationsByUser(const User& user) {
		Recommendations recommendations;

		for (const auto& [ rec, predicate ] : recommendationsByRole)
			if (predicate(user))
				recommendations.push_back(rec);

		// std::for_each(recommendationsByRole.begin(), recommendationsByRole.end(),
		// 							[&](std::pair<Recommendation, UserPredicate>& it) {
		// 								if (it.second(user))
		// 									recommendations.push_back(it.first);
		// 							});

		return recommendations;
	}
}

int main()
{
	const User user1(1, UserTypes::Type::REGULAR);
	const User user2(2, UserTypes::Type::ADMIN);

	const Recommendations recommendations1{ Users::getRecommendationsByUser(user1) };
	const Recommendations recommendations2{ Users::getRecommendationsByUser(user2) };

	std::cout << std::format("Recommendations for user1({}): ", user1.toString());
	for (auto& recommendation : recommendations1)
		std::cout << recommendation.toString() << ", ";

	std::cout << '\n';

	std::cout << std::format("Recommendations for user2({}): ", user2.toString());
	for (auto& recommendation : recommendations2)
		std::cout << recommendation.toString() << ", ";

	return 0;
}
