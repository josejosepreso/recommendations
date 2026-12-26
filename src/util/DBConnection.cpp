#include "util/DBConnection.hpp"

#include <cstdlib>
#include <format>
#include <pqxx/pqxx>

pqxx::result DBConnection::query(const std::string sql) {
    pqxx::work tx{ connection_ };
    return tx.exec(sql);
}

DBConnection::DBConnection(const std::string uri)
    // : connection_{ uri } {} // implicit constructor
    : connection_{ pqxx::connection(uri) } {}

DBConnection& DBConnection::getInstance() {
    const char* user_p = std::getenv("PG_USERNAME");
    const char* pass_p = std::getenv("PG_PASSWORD");
    const char* host_p = std::getenv("PG_HOST");
    const char* port_p = std::getenv("PG_PORT");

    if (!user_p || !pass_p || !host_p || !port_p)
        throw std::runtime_error("Failed to connect to database.");

    static DBConnection instance{ std::format("postgresql://{}:{}@{}:{}/{}", user_p, pass_p, host_p, port_p, "recommendations") };
    return instance;
}