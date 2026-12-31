# Write your MySQL query statement below
SELECT
    ROUND(
        COUNT(DISTINCT a.player_id) /
        (SELECT COUNT(DISTINCT player_id) FROM Activity),
        2
    ) AS fraction
FROM Activity a
INNER JOIN Activity a1
    ON a.player_id = a1.player_id   
    AND a1.event_date = DATE_ADD(a.event_date, INTERVAL 1 DAY)
WHERE a.event_date = (
    SELECT MIN(a2.event_date)
    FROM Activity a2
    WHERE a2.player_id = a.player_id
);