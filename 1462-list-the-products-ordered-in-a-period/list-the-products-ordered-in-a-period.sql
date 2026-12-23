# Write your MySQL query statement below

with A as (
    Select  O.product_id , SUM(O.unit) as unit
    from Orders O
    where year(O.order_date) = 2020 AND month(O.order_date) = 2
    group by O.product_id
)

Select distinct(P.product_name) , A.unit 
from A 
JOIN Products P 
ON A.product_id  = P.product_id
where A.unit >= 100