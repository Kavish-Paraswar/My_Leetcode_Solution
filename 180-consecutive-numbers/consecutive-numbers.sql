# Write your MySQL query statement below


select DISTINCT(L1.num) as ConsecutiveNums
from Logs L1 , Logs L2 , Logs L3
where L1.num = L2.num AND L2.num = L3.num AND L1.id = L2.id - 1 AND L2.id = L3.id - 1;