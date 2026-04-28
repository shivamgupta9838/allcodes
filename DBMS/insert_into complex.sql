use sql_invoicing;

-- create table if not exists invoice_archieve like invoices;
drop table if exists `invoice_archieve`;
create table invoice_archieve as
select invoice_id,number,cl.name,invoice_total,payment_total,invoice_date,due_date,payment_date
from invoices
join clients cl
	using(client_id)
where payment_date is not null;