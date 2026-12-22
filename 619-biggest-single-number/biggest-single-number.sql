# Write your MySQL query statement below

WITH A AS(
    Select num
    from Mynumbers
    group by num
    having count(*) = 1
)

Select max(num) as num
from A;