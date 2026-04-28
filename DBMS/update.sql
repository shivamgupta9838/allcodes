use sql_invoicing;

update invoices
set payment_total = 5.00, payment_date= '2019-02-12'
where invoice_id = 10;