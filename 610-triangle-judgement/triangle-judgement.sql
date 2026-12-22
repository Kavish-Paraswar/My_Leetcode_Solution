# Write your MySQL query statement below


select T.x,T.y,T.z , if(T.x + T.y > T.z 
AND T.y + T.z > T.x 
AND T.x + T.z > T.y , 'Yes','No') as triangle
from Triangle T