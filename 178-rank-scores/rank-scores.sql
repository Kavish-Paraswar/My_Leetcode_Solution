# Write your MySQL query statement below


with A as (
    select s.score , DENSE_RANK() OVER(ORDER BY s.score DESC) as `rank`
    from Scores s
)

select *
from A;