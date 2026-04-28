use sql_hr;

select 
	e1.employee_id,
	e1.first_name,
	e2.first_name as manager
from employees e1
left join employees e2
	on e1.reports_to = e2.employee_id