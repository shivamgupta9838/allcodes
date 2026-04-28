use resources;

alter table air
drop constraint `cons_resource_id`,
-- drop index `idx_resource_id`;