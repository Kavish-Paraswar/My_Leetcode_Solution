# Write your MySQL query statement below



select  A.sell_date , COUNT(DISTINCT A.product) as num_sold ,  GROUP_CONCAT(DISTINCT A.product order by A.product ASC) as products
from Activities A
group by A.sell_date
order by A.sell_date asc;