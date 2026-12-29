#include "repositories/RecommendationRepository.hpp"

#include "conditions/UserConditions.hpp"
#include "dao/RecommendationDAO.hpp"

namespace {

	const std::map<int, UserPredicate> criteriaById {
		{ 1, UserConditions::allOf({
				UserConditions::isPower,
				UserConditions::isIdEven
			})
		},
		{ 2, UserConditions::allOf({
				UserConditions::isNotAdmin
			})
		},
		{ 3, UserConditions::allOf({
				UserConditions::isPower
			})
		},
		{ 4, UserConditions::allOf({}) },
		{ 5, UserConditions::allOf({}) },
		{ 6, UserConditions::allOf({}) },
		{ 7, UserConditions::allOf({}) },
		{ 8, UserConditions::allOf({}) },
		{ 9, UserConditions::allOf({}) },
		{ 10, UserConditions::allOf({}) },
		{ 11, UserConditions::allOf({}) },
		{ 12, UserConditions::allOf({}) }
	};

	std::map<Recommendation, UserPredicate> makeRecommendationsByRole() {
		const Recommendations recommendations = RecommendationDAO::getAll();
		std::map<Recommendation, UserPredicate> map;

		for (const auto& recommendation : recommendations)
			map.insert({ recommendation, criteriaById.at(recommendation.getId()) });

		return map;
	}
}

RecommendationRepository::RecommendationRepository()
	: recommendationsByRole_(makeRecommendationsByRole()) {}

Recommendations RecommendationRepository::getForUser(const User& user) const {
	Recommendations recommendations;

	for (const auto& [ rec, predicate ] : recommendationsByRole_)
		if (predicate(user))
			recommendations.push_back(rec);

	// std::for_each(recommendationsByRole_.begin(), recommendationsByRole_.end(),
	// 							[&](std::pair<Recommendation, UserPredicate>& it) {
	// 								if (it.second(user))
	// 									recommendations.push_back(it.first);
	// 							});

	return recommendations;
}

RecommendationRepository& RecommendationRepository::getInstance() {
	static RecommendationRepository instance;
	return instance;
}