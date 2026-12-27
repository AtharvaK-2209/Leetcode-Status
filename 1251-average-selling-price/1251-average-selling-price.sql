# Write your MySQL query statement below
SELECT p.product_id, ROUND(COALESCE(SUM(p.price * u.units) / SUM(u.units), 0) ,2) AS average_price
-- p.price * u.units creates a new column after join, using SUM() we add all the values of particular product_id which are purchased at different time_stamp
FROM Prices p
LEFT JOIN UnitsSold u
ON p.product_id = u.product_id 
    AND u.purchase_date BETWEEN p.start_date AND p.end_date
GROUP BY p.product_id;