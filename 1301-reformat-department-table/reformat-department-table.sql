

with A as (
    select D.id, D.revenue, D.month
    from Department D
)

select DISTINCT(A.id),
MAX(IF(A.month = 'Jan', A.revenue, NULL)) AS Jan_Revenue,
MAX(IF(A.month = 'Feb', A.revenue, NULL)) AS Feb_Revenue,
MAX(IF(A.month = 'Mar', A.revenue, NULL)) AS Mar_Revenue,
MAX(IF(A.month = 'Apr', A.revenue, NULL)) AS Apr_Revenue,
MAX(IF(A.month = 'May', A.revenue, NULL)) AS May_Revenue,
MAX(IF(A.month = 'Jun', A.revenue, NULL)) AS Jun_Revenue,
MAX(IF(A.month = 'Jul', A.revenue, NULL)) AS Jul_Revenue,
MAX(IF(A.month = 'Aug', A.revenue, NULL)) AS Aug_Revenue,
MAX(IF(A.month = 'Sep', A.revenue, NULL)) AS Sep_Revenue,
MAX(IF(A.month = 'Oct', A.revenue, NULL)) AS Oct_Revenue,
MAX(IF(A.month = 'Nov', A.revenue, NULL)) AS Nov_Revenue,
MAX(IF(A.month = 'Dec', A.revenue, NULL)) AS Dec_Revenue
from A
group by A.id;