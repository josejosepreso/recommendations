#pragma once

#include "domain/User.hpp"

#include <functional>

using UserPredicate = std::function<bool(const User&)>;
