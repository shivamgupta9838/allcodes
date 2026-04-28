use sakila;

select
	actor_id as 'id',
    first_name
from actor
where first_name regexp 'd';   -- containing d

select
	actor_id as 'id',
    first_name
from actor
where first_name regexp '^de';   -- start with de

select
	actor_id as 'id',
    first_name
from actor
where first_name regexp 'da$';   -- end with da

select
	actor_id as 'id',
    first_name
from actor
where first_name regexp '[asi]d'; -- containing 'ad' or 'sd' or 'id'

select
	actor_id as 'id',
    first_name
from actor
where first_name regexp '[a-e]d';  -- containing 'ad' or 'bd' or 'cd' or 'dd' or 'ed'

select
	actor_id as 'id',
    first_name
from actor
where first_name regexp 'am$|ja';  -- containing 'am' in end or 'ja'

-- ^ beginning
-- $ end
-- | logical or
-- [abcd] match any single character
-- [a-d] match any single character between a to d