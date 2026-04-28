use sql_inventory;

insert into product_2
select * from products
where unit_price > 1.75