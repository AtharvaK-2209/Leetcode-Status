# Write your MySQL query statement below
SELECT r.contest_id, ROUND(( COUNT(r.user_id)/(
    SELECT COUNT(*)
        FROM Users u
    )
    )*100.0,2) AS percentage
FROM Register r
GROUP BY r.contest_id
ORDER BY percentage DESC, r.contest_id;