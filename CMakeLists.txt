cmake_minimum_required(VERSION 3.20)

project(recommendations LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(recommendations
	src/main.cpp
	src/domain/User.cpp
	src/domain/UserType.cpp
	src/domain/Recommendation.cpp
	src/domain/RecommendationType.cpp
	src/domain/MembershipLevel.cpp
	src/conditions/UserConditions.cpp
	src/services/RecommendationService.cpp
	src/repositories/RecommendationRepository.cpp
	src/reports/RecommendationReport.cpp
	src/reports/OFRecommendationsReport.cpp
	src/dao/RecommendationDAO.cpp
	src/dao/UserDAO.cpp
	src/util/DBConnection.cpp
	src/util/RecommendationsUtils.cpp
)

target_link_libraries(recommendations pqxx)
target_include_directories(recommendations PRIVATE include)