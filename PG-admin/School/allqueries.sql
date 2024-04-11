SELECT * 
FROM student
JOIN homework_submission
ON student.id = homework_submission.student_id
WHERE homework_submission.mark > 90

SELECT * 
FROM student
JOIN homework_submission
ON student.id = homework_submission.student_id
WHERE homework_submission.id > 2

SELECT * 
FROM student
JOIN homework_submission
ON student.id = homework_submission.student_id
WHERE homework_submission.id = 2

-- Many to Many --
CREATE TABLE class (
  id SERIAL PRIMARY KEY,
  title VARCHAR(45)
);

CREATE TABLE enrollment (
  student_id INTEGER REFERENCES student(id),
  class_id INTEGER REFERENCES class(id),
  PRIMARY KEY (student_id, class_id)
);

INSERT INTO class (title)
VALUES ('English Literature'), ('Maths'), ('Physics');
INSERT INTO enrollment (student_id, class_id ) 
VALUES (1, 1), (1, 2);
INSERT INTO enrollment (student_id ,class_id) 
VALUES (2, 2), (2, 3);

SELECT * 
FROM student
JOIN enrollment
ON enrollment.student_id = student.id
JOIN class
ON class.id = enrollment.class_id

SELECT * FROM public.student
ORDER BY id ASC 

SELECT first_name, last_name, id, title
FROM student
JOIN enrollment
ON enrollment.student_id = student.id
JOIN class
ON class.id = enrollment.class_id
WHERE first_name = 'Rick'

SELECT first_name, last_name, student.id, title
FROM student
JOIN enrollment
ON enrollment.student_id = student.id
JOIN class
ON class.id = enrollment.class_id
WHERE first_name = 'Rick'

SELECT first_name, last_name, student.id, title
FROM student
JOIN enrollment
ON enrollment.student_id = student.id
JOIN class
ON class.id = enrollment.class_id
WHERE first_name = 'Angela'

SELECT first_name, last_name, student.id, title
FROM student
JOIN enrollment
ON enrollment.student_id = student.id
JOIN class
ON class.id = enrollment.class_id
WHERE title = 'Maths'

SELECT title, first_name, last_name, student.id
FROM student
JOIN enrollment
ON enrollment.student_id = student.id
JOIN class
ON class.id = enrollment.class_id
WHERE title = 'Maths'

-- ALIAS --
SELECT s.id AS id, first_name, last_name, title
FROM student AS s
JOIN enrollment AS e ON s.id = e.student_id
JOIN class AS c ON c.id = e.class_id


--! CONDITIONALS : TAKEN FROM CHATGPT --
CASE
    WHEN condition1 THEN result1
    WHEN condition2 THEN result2
    ...
    ELSE else_result
END
--# EXAMPLE --
SELECT 
    firstName,
    lastName,
    CASE WHEN city IS NOT NULL THEN city ELSE NULL END AS city,
    CASE WHEN state IS NOT NULL THEN state ELSE NULL END AS state
FROM 
    users;