use sakila;

select *
from actor
where not actor_id<=5 or actor_id>=20 and actor_id<50 