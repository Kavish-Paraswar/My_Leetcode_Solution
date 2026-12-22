# Write your MySQL query statement below


Select C.name as Customers
from Customers C
where not exists (
    select name 
    from Orders O
    where O.customerId = C.id
);