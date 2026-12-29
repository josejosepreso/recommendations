#include "util/RecommendationsUtils.hpp"

#include "domain/Recommendation.hpp"

std::string RecommendationsUtils::toString(Recommendations recommendations) {
    std::string result{"["};

    for (const auto& recommendation : recommendations) {
        result += recommendation.toString();
        result += ",";
    }

    return result.append("]");
}