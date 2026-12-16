# Write your MySQL query statement below
select Department,Employee,salary from(
select d.name as Department,e.name as Employee,salary as Salary,
rank() over(partition by e.departmentId order by salary desc) as ranks 
from Employee e
inner join
Department d
on e.departmentId=d.id
)t where ranks=1;