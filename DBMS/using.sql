use store;

select * -- customer_id,
-- 	first_name
    -- os.name as status,
--     sh.name as shipper
from orders o
join customers cs
	using (customer_id)
-- join order_statuses os
-- 	on status = os.order_status_id
-- left join shippers sh
-- 	using(shipper_id)
-- order by customer_id