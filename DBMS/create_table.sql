use sql_inventory;

drop table if exists product_2;
create table product_2 as
select * from products
where unit_price > 1.75