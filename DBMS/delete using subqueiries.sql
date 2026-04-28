use sql_inventory;

SET SQL_SAFE_UPDATES = 0;

delete from product_2
where product_id = (select product_id
					from products
                    where name= 'longan');
                    
SET SQL_SAFE_UPDATES = 1;
