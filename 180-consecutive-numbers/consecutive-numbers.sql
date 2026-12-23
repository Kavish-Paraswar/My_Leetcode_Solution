# Write your MySQL query statement below

with A as (
    select num ,
    lead(num,1) over() num1 ,
    lead(num,2) over() num2 
    from Logs
)


select DISTINCT(A.num) as ConsecutiveNums
from A
where A.num = num1 AND num1 = num2 