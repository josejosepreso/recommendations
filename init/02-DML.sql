INSERT INTO recommendation_types (name, description)
VALUES ('CONTENT', 'Recomendaciones de contenido según los intereses del usuario.'),
       ('PRODUCT', 'Recomendaciones de productos según las preferencias del usuario.'),
       ('ACTIVITY', 'Recomendaciones de actividades según los hábitos del usuario.'),
       ('DISCOVERY', 'Recomendaciones para descubrir nuevos intereses.');

INSERT INTO recommendations (description, recommendation_type_id)
VALUES ('Explorar artículos relacionados con los temas que consulta frecuentemente.', 1),
       ('Recomendar libros según las categorías que suele leer.', 1),
       ('Sugerir videos relacionados con sus reproducciones recientes.', 1),

       ('Recomendar productos similares a los que ha comprado anteriormente.', 2),
       ('Sugerir accesorios complementarios a sus compras recientes.', 2),
       ('Mostrar productos dentro de su rango de precios habitual.', 2),

       ('Sugerir actividades para realizar durante su tiempo libre.', 3),
       ('Recomendar rutinas de ejercicio según su frecuencia de actividad.', 3),
       ('Proponer nuevos cursos según su historial de aprendizaje.', 3),

       ('Explorar categorías que todavía no ha consultado.', 4),
       ('Descubrir nuevos autores según sus preferencias de lectura.', 4),
       ('Sugerir actividades fuera de sus hábitos habituales.', 4);
