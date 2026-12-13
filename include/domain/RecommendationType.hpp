#pragma once

#include <map>
#include <string>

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

	static const std::map<Type, std::string> typesStr = {
		{ Type::OF, "OF" },
		{ Type::CLASSIC, "CLASSIC" },
		{ Type::RANDOM, "RANDOM" }
	};

	inline std::string toString(const Type type) {
		return typesStr.at(type);
	}
}
