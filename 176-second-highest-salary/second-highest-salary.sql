# Write your MySQL query statement below
Select MAX(salary) as SecondHighestSalary 
from Employee e 
where salary < (
    Select MAX(salary) 
    from Employee e 
    LIMIT 1
)
Order by Salary DESC


