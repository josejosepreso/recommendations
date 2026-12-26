INSERT INTO users.user_types (name, description)
VALUES ('NEW', 'Usuario recientemente registrado.'),
        ('CASUAL', 'Usuario con actividad ocasional.'),
        ('ACTIVE', 'Usuario con actividad frecuente.'),
        ('POWER', 'Usuario con alto nivel de interacción.'),
        ('INACTIVE', 'Usuario con poca o ninguna actividad reciente.');

INSERT INTO users.membership_levels (name, description)
VALUES ('BASIC', 'Acceso a las funcionalidades basicas de la plataforma.'),
        ('PLUS', 'Acceso a funcionalidades y beneficios adicionales.'),
        ('PREMIUM', 'Acceso completo a funcionalidades y beneficios exclusivos.');

INSERT INTO users.users (username, email, user_type_id, registered_at, last_login_at, login_count, average_session_minutes, is_active, membership_level_id)
VALUES
    ('user1', 'user1@example.com',
        (SELECT id FROM users.user_types WHERE name = 'NEW'),
        CURRENT_TIMESTAMP - INTERVAL '7 days',
        CURRENT_TIMESTAMP - INTERVAL '1 day',
        5, 8.50, TRUE,
        (SELECT id FROM users.membership_levels WHERE name = 'BASIC')),

    ('user2', 'user2@example.com',
        (SELECT id FROM users.user_types WHERE name = 'ACTIVE'),
        CURRENT_TIMESTAMP - INTERVAL '3 years',
        CURRENT_TIMESTAMP - INTERVAL '2 hours',
        850, 42.50, TRUE,
        (SELECT id FROM users.membership_levels WHERE name = 'PLUS')),

    ('user3', 'user3@example.com',
        (SELECT id FROM users.user_types WHERE name = 'CASUAL'),
        CURRENT_TIMESTAMP - INTERVAL '1 year',
        CURRENT_TIMESTAMP - INTERVAL '15 days',
        48, 12.00, TRUE,
        (SELECT id FROM users.membership_levels WHERE name = 'PREMIUM')),

    ('user4', 'user4@example.com',
        (SELECT id FROM users.user_types WHERE name = 'ACTIVE'),
        CURRENT_TIMESTAMP - INTERVAL '6 months',
        CURRENT_TIMESTAMP - INTERVAL '1 day',
        210, 25.00, TRUE,
        (SELECT id FROM users.membership_levels WHERE name = 'BASIC')),

    ('user5', 'user5@example.com',
        (SELECT id FROM users.user_types WHERE name = 'POWER'),
        CURRENT_TIMESTAMP - INTERVAL '2 years',
        CURRENT_TIMESTAMP - INTERVAL '30 minutes',
        1500, 65.00, TRUE,
        (SELECT id FROM users.membership_levels WHERE name = 'BASIC')),

    ('user6', 'user6@example.com',
        (SELECT id FROM users.user_types WHERE name = 'INACTIVE'),
        CURRENT_TIMESTAMP - INTERVAL '1 year',
        CURRENT_TIMESTAMP - INTERVAL '120 days',
        12, 5.00, TRUE,
        (SELECT id FROM users.membership_levels WHERE name = 'PREMIUM')),

    ('user7', 'user7@example.com',
        (SELECT id FROM users.user_types WHERE name = 'CASUAL'),
        CURRENT_TIMESTAMP - INTERVAL '4 months',
        CURRENT_TIMESTAMP - INTERVAL '5 days',
        75, 18.00, TRUE,
        (SELECT id FROM users.membership_levels WHERE name = 'PLUS')),

    ('user8', 'user8@example.com',
        (SELECT id FROM users.user_types WHERE name = 'NEW'),
        CURRENT_TIMESTAMP - INTERVAL '15 days',
        CURRENT_TIMESTAMP - INTERVAL '3 days',
        8, 10.00, TRUE,
        (SELECT id FROM users.membership_levels WHERE name = 'BASIC'));


INSERT INTO users.interests (name, description)
VALUES ('PROGRAMMING', 'Desarrollo de software y programación.'),
        ('TECHNOLOGY', 'Tecnología y dispositivos electrónicos.'),
        ('GAMING', 'Videojuegos y entretenimiento interactivo.'),
        ('SPORTS', 'Deportes y actividades deportivas.'),
        ('MUSIC', 'Música y contenido musical.'),
        ('READING', 'Libros y literatura.'),
        ('TRAVEL', 'Viajes y turismo.'),
        ('PHOTOGRAPHY', 'Fotografía y contenido visual.'),
        ('COOKING', 'Cocina y gastronomía.'),
        ('FITNESS', 'Ejercicio y acondicionamiento físico.'),
        ('CINEMA', 'Películas y producciones audiovisuales.'),
        ('SCIENCE', 'Ciencia e investigación.');

INSERT INTO users.user_interests (user_id, interest_id, affinity_score)
SELECT u.id, i.id, v.affinity_score
FROM (VALUES
    ('user1', 'PROGRAMMING', 0.95),
    ('user1', 'TECHNOLOGY', 0.85),
    ('user1', 'SCIENCE', 0.70),

    ('user2', 'GAMING', 0.95),
    ('user2', 'TECHNOLOGY', 0.90),
    ('user2', 'MUSIC', 0.65),

    ('user3', 'READING', 0.95),
    ('user3', 'MUSIC', 0.85),
    ('user3', 'CINEMA', 0.75),

    ('user4', 'PHOTOGRAPHY', 0.95),
    ('user4', 'TRAVEL', 0.90),
    ('user4', 'CINEMA', 0.60),

    ('user5', 'COOKING', 0.95),
    ('user5', 'FITNESS', 0.90),
    ('user5', 'TRAVEL', 0.80),

    ('user6', 'GAMING', 0.55),
    ('user6', 'MUSIC', 0.50),

    ('user7', 'SPORTS', 0.90),
    ('user7', 'FITNESS', 0.85),
    ('user7', 'COOKING', 0.60),

    ('user8', 'PROGRAMMING', 0.75),
    ('user8', 'SCIENCE', 0.80)
) AS v(username, interest_name, affinity_score)
JOIN users.users u ON u.username = v.username
JOIN users.interests i ON i.name = v.interest_name;

INSERT INTO recommendations.recommendation_types (name, description)
VALUES ('CONTENT', 'Recomendaciones de contenido según los intereses del usuario.'),
       ('PRODUCT', 'Recomendaciones de productos según las preferencias del usuario.'),
       ('ACTIVITY', 'Recomendaciones de actividades según los hábitos del usuario.'),
       ('DISCOVERY', 'Recomendaciones para descubrir nuevos intereses.');

INSERT INTO recommendations.recommendations (recommendation_id, description, recommendation_type_id)
VALUES (1, 'Explorar artículos relacionados con los temas que consulta frecuentemente.', 1),
       (2, 'Recomendar libros según las categorías que suele leer.', 1),
       (3, 'Sugerir videos relacionados con sus reproducciones recientes.', 1),

       (4, 'Recomendar productos similares a los que ha comprado anteriormente.', 2),
       (5, 'Sugerir accesorios complementarios a sus compras recientes.', 2),
       (6, 'Mostrar productos dentro de su rango de precios habitual.', 2),

       (7, 'Sugerir actividades para realizar durante su tiempo libre.', 3),
       (8, 'Recomendar rutinas de ejercicio según su frecuencia de actividad.', 3),
       (9, 'Proponer nuevos cursos según su historial de aprendizaje.', 3),

       (10, 'Explorar categorías que todavía no ha consultado.', 4),
       (11, 'Descubrir nuevos autores según sus preferencias de lectura.', 4),
       (12, 'Sugerir actividades fuera de sus hábitos habituales.', 4);
