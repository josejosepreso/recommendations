#include "repositories/RecommendationRepository.hpp"

#include "conditions/UserConditions.hpp"

namespace {
	const Recommendation r1(1, "recommendation 1", RecommendationType{});
	const Recommendation r2(2, "recommendation 2", RecommendationType{});
	const Recommendation r3(3, "recommendation 2.1", RecommendationType{});
	const Recommendation r4(4, "recommendation 3", RecommendationType{});

	std::map<Recommendation, UserPredicate> makeRecommendationsByRole() {
		return {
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