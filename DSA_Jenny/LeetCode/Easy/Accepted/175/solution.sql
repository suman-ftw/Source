
--! First way--
SELECT P.firstName, P.lastName, A.city, A.state
FROM Person P
LEFT JOIN Address A USING (personId)

--! Second way --
SELECT P.firstName, P.lastName, A.city, A.state
FROM Person P LEFT JOIN Address A
on P.personId = A.personId

--!My way--
SELECT
    firstName,
    lastName,
    CASE WHEN city IS NOT NULL THEN city ELSE NULL END AS city,
    CASE WHEN state IS NOT NULL THEN state ELSE NULL END AS state
FROM Person
LEFT JOIN Address AS a ON Person.personId = a.personId
