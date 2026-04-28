use store;

update customers
set points= points+50
where birth_date between '1980-01-01' and '1990-01-01'