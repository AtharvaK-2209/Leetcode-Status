# Write your MySQL query statement below
-- 1. no. of transactions and their total amount
-- 2. no. of approved transactions and their total amount
-- IMPORTANT DATE functions 
-- MONTH(date) extracts month
-- YEAR(date) extracts year
-- DATE_FORMAT(date, user defined format) lets us to extract date based on our requirement 

SELECT
    DATE_FORMAT(trans_date, '%Y-%m') AS month,  -- %Y gives 4 digit year, %y gives 2 digit year
    country,
    COUNT(*) AS trans_count,
    SUM(CASE WHEN state = 'approved' THEN 1 ELSE 0 END) AS approved_count,
    SUM(amount) AS trans_total_amount,
    SUM(CASE WHEN state = 'approved' THEN amount ELSE 0 END) AS approved_total_amount
FROM Transactions
GROUP BY month, country;