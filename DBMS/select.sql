use sakila;

update sakila.actor
set first_name='NICK'
where actor_id=1;

select
	distinct first_name,
	actor_id,
    actor_id+2 as 'Edited id'
from actor
where first_name='NICK' or first_name='WOODY' and actor_id >= 28
order by actor_id
