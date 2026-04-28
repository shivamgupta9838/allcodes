use sakila;

select *
from actor
where first_name like 'd%';

select * 
from actor
where first_name like 'da__l';

select * 
from actor
where first_name like '%d__';

-- % any numbers of charactors
-- _ single character