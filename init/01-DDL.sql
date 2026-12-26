DROP SCHEMA IF EXISTS users;
DROP SCHEMA IF EXISTS recommendations;

CREATE SCHEMA users;
CREATE SCHEMA recommendations;

CREATE TABLE users.user_types (
    id INTEGER GENERATED ALWAYS AS IDENTITY PRIMARY KEY,
    name VARCHAR(20) NOT NULL UNIQUE,
    description VARCHAR(100)
);

CREATE TABLE users.membership_levels (
    id INTEGER GENERATED ALWAYS AS IDENTITY PRIMARY KEY,
    name VARCHAR(20) NOT NULL UNIQUE,
    description VARCHAR(100)
);

CREATE TABLE users.users (
    id INTEGER GENERATED ALWAYS AS IDENTITY PRIMARY KEY,
    username VARCHAR(50) NOT NULL UNIQUE,
    email VARCHAR(120) NOT NULL UNIQUE,
    user_type_id INTEGER NOT NULL,
    membership_level_id INTEGER NOT NULL,
    registered_at TIMESTAMP NOT NULL DEFAULT CURRENT_TIMESTAMP,
    last_login_at TIMESTAMP,
    login_count INTEGER NOT NULL DEFAULT 0,
    average_session_minutes NUMERIC(7, 2) NOT NULL DEFAULT 0,
    is_active BOOLEAN NOT NULL DEFAULT TRUE,

    CONSTRAINT fk_user_type FOREIGN KEY (user_type_id) REFERENCES users.user_types(id),
    CONSTRAINT chk_login_count CHECK (login_count >= 0),
    CONSTRAINT chk_average_session CHECK (average_session_minutes >= 0),
    CONSTRAINT chk_last_login CHECK (last_login_at IS NULL OR last_login_at >= registered_at),
    CONSTRAINT fk_membership_level FOREIGN KEY (membership_level_id) REFERENCES users.membership_levels(id)
);


CREATE TABLE users.interests (
    id INTEGER GENERATED ALWAYS AS IDENTITY PRIMARY KEY,
    name VARCHAR(50) NOT NULL UNIQUE,
    description VARCHAR(100)
);

CREATE TABLE users.user_interests (
    user_id INTEGER NOT NULL,
    interest_id INTEGER NOT NULL,
    affinity_score NUMERIC(3, 2) NOT NULL DEFAULT 0.50,

    PRIMARY KEY (user_id, interest_id),

    CONSTRAINT fk_user_interests_user FOREIGN KEY (user_id) REFERENCES users.users(id) ON DELETE CASCADE,
    CONSTRAINT fk_user_interests_interest FOREIGN KEY (interest_id) REFERENCES users.interests(id) ON DELETE CASCADE,

    CONSTRAINT chk_affinity_score CHECK (affinity_score BETWEEN 0 AND 1)
);


CREATE TABLE recommendations.recommendation_types (
    id INTEGER GENERATED ALWAYS AS IDENTITY PRIMARY KEY,
    name VARCHAR(20) NOT NULL UNIQUE,
    description VARCHAR(100)
);

CREATE TABLE recommendations.recommendations (
    id INTEGER GENERATED ALWAYS AS IDENTITY PRIMARY KEY,
    recommendation_id INTEGER NOT NULL,
    description TEXT NOT NULL,
    recommendation_type_id INTEGER NOT NULL,

    CONSTRAINT fk_recommendation_type FOREIGN KEY (recommendation_type_id) REFERENCES recommendations.recommendation_types(id)
);