use sakila;

select *
from actor
join film_actor
	using(actor_id,customer_id)  -- actor_id and customer_id