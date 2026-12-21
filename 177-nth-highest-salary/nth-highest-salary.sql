CREATE FUNCTION getNthHighestSalary(N INT) RETURNS INT
BEGIN
  RETURN (
      # Write your MySQL query statement below.
    with a as (
    select salary, dense_rank() over(order by salary desc) as rn
    from Employee
    )
    select max(salary) as SecondHighestSalary
    from a 
    where rn = N

  );
END