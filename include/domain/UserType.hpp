#pragma once

#include <string>

class UserType {
public:
	UserType() = default;

	std::string getName() const;

	void setId(int id);
	void setName(std::string name);
	void setDescription(std::string description);

	std::string toString() const;

	class UserTypeBuilder;
	static UserTypeBuilder builder();

private:
	int id_;
	std::string name_;
	std::string description_;
};

class UserType::UserTypeBuilder {
public:
	UserTypeBuilder& id(int id);
	UserTypeBuilder& name(std::string name);
	UserTypeBuilder& description(std::string description);

	UserType build() const;

private:
	int id_;
	std::string name_;
	std::string description_;
};