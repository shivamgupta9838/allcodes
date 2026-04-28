use sql_store;

drop procedure if exists customer_select;

delimiter $$

create procedure customer_select()
begin
	declare done int default 0;
    declare c_id int;
    declare c_point int;
    
    declare cus_cursor cursor for
    select customer_id, points from customers;
    
    declare continue handler for not found set done =1;
    
    create temporary table abc(
		a1 int,
        a2 int
    );
    
    open cus_cursor;
    
    read_loop: loop
		fetch cus_cursor into c_id, c_point;
        
        if(done=1) then
			leave read_loop; 
		end if;
        
        insert into abc values(c_id,c_point);
        
	end loop;
    close cus_cursor;
    
    select * from abc;
    drop temporary table abc;
    
end$$

delimiter ;


call customer_select(); 