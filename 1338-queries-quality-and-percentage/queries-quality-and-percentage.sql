# Write your MySQL query statement below

select 
    Q.query_name , 
    ROUND(AVG(Q.rating/Q.position),2) as quality , 
    ROUND(SUM(Q.rating < 3) * 100 / COUNT(*),2) as poor_query_percentage 
from Queries Q
where Q.query_name IS NOT NULL
group by Q.query_name;