# Write your MySQL query statement below


select C.name as Customers

from Customers C
left join Orders O 
ON C.id = O.customerId
group by C.id
having count(O.customerId) = 0;