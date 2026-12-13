#pragma once

#include <map>
#include <string>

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
