cmake_minimum_required(VERSION 3.20)

project(recommendations LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(recommendations
	src/main.cpp
	src/domain/User.cpp
	src/domain/Recommendation.cpp
	src/conditions/UserConditions.cpp
	src/services/RecommendationService.cpp
	src/repositories/RecommendationRepository.cpp
	src/reports/RecommendationReport.cpp
	src/reports/OFRecommendationsReport.cpp
)

target_include_directories(recommendations PRIVATE include)
