# Write your MySQL query statement below
SELECT r.contest_id, ROUND(( COUNT(u.user_id)/(
    SELECT COUNT(*)
        FROM Users u
    )
    )*100.0,2) AS percentage
FROM Register r
INNER JOIN Users u
ON r.user_id = u.user_id
GROUP BY r.contest_id
ORDER BY percentage DESC, r.contest_id;