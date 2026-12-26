#pragma once

#include "domain/Recommendation.hpp"

class RecommendationDAO {
public:
    static Recommendations getAll();
};