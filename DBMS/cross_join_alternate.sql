use store;

select cs.customer_id,o.order_id
from customers cs,orders o
order by cs.customer_id,o.order_id