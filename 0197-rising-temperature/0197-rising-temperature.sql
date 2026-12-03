# Write your MySQL query statement below
# this is not an easy problem for sureeeeeeeeeee

select w1.id
from weather w1
inner join weather w2
where datediff(w1.recordDate, w2.recordDate)=1
and w1.temperature>w2.temperature