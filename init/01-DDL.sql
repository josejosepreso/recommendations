DROP SCHEMA IF EXISTS users;
DROP SCHEMA IF EXISTS recommendations;

CREATE SCHEMA users;
CREATE SCHEMA recommendations;

CREATE TABLE users.users (
    id INTEGER GENERATED ALWAYS AS IDENTITY PRIMARY KEY,
    user_type VARCHAR(20) NOT NULL DEFAULT 'REGULAR'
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
    CONSTRAINT fk_recommendation_type
        FOREIGN KEY (recommendation_type_id)
        REFERENCES recommendations.recommendation_types(id)
);
