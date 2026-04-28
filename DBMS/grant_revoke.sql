revoke all privileges on sakila.* from shivam@localhost;

SELECT USER();


SELECT user, host FROM mysql.user;

use sakila;
select * from actor;

create user 'shivam'@'localhost'
identified by 'Shivam77';

grant all privileges on sakila.* to shivam@localhost;

drop user if exists demo@localhost;