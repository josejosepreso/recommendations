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
