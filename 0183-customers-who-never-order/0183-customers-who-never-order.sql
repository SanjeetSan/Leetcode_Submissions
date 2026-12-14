# Write your MySQL query statement below
SELECT C.NAME AS Customers
FROM CUSTOMERS C 
LEFT JOIN ORDERS O ON C.ID = O.customerId
WHERE O.customerId IS NULL;