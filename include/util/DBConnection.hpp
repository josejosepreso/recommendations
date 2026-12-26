#pragma once

#include <pqxx/pqxx>

class DBConnection {
public:
    pqxx::result query(const std::string sql);
    static DBConnection& getInstance();

protected:
    DBConnection(const std::string uri);
    void setConnection(pqxx::connection cx);

private:
    static DBConnection instance_;
    pqxx::connection connection_;
};