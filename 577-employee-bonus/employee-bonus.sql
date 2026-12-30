# Write your MySQL query statement below

SELECT e.name AS name , b.bonus AS bonus
FROM Employee e
LEFT JOIN Bonus b using(empid)
WHERE (b.bonus IS NULL OR b.bonus<1000);