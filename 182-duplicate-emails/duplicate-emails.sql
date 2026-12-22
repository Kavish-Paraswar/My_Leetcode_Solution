# Write your MySQL query statement below
 
WITH A AS(
    Select email , Count(*) as cnt
    from person 
    group by email

 )

 select email as Email 
 from A 
 where cnt > 1;