# Write your MySQL query statement below
SELECT r.contest_id, ROUND(( COUNT(*)/( -- COUNT(*) will calculate all the entries present in particular grp of contest_id AS GROUP BY divides table into sub groups based on contest_id.
-- GROUP BY creates groups of rows, and aggregate functions like COUNT(), SUM(), and AVG() operate on each group separately.
    SELECT COUNT(*)
        FROM Users u
    )
    )*100.0,2) AS percentage
FROM Register r
GROUP BY r.contest_id
ORDER BY percentage DESC, r.contest_id;