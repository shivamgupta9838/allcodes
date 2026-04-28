use sakila;
select ai.actor_id,a.first_name,last_update,film_info
from actor a
join actor_info ai
	on a.actor_id=ai.actor_id