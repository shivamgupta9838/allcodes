use sakila;

select *
from actor
where last_name is null;

select *
from actor
where last_name is not null