# Write your MySQL query statement below

with A as (
    select  d.name as Department , e.name as Employee , e.salary as Salary 
    from Employee e
    left join Department d
    on e.departmentId = d.id
    order by salary desc
),

B as (
    select Department , Employee , Salary, 
    DENSE_RANK() OVER(Partition by Department Order by Salary desc) as rn
    from A
)

select Department , Employee , Salary
from B
where rn <= 3;