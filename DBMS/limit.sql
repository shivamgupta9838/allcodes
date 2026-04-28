use sakila;

select *
from actor
where actor_id >= 21 and first_name != 'julia'
order by last_name
limit 8