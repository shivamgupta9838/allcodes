drop database if exists `resources`;
create database `resources`;

use resources;

set names utf8mb4;

create table `atmosphere`(
	`resource_id` int not null auto_increment,
    `name` varchar(30) not null,
    primary key (`resource_id`)
)engine=innodb default charset= utf8mb4 collate = utf8mb4_0900_ai_ci;

insert into atmosphere values(default,'land');
insert into atmosphere values(default,'sea');
insert into atmosphere values(default,'air');

 create table `air`(
	`air_id` int not null auto_increment,
    `resource_id` int,
    `name` varchar(30) not null,
    primary key(`air_id`),
    key `idx_resource_id` (`resource_id`),
    constraint `cons_resource_id` foreign key(`resource_id`) references `atmosphere`(`resource_id`) on update cascade on delete restrict
)engine=innodb default charset= utf8mb4 collate = utf8mb4_0900_ai_ci;	

insert into air values(default,3,'oxygen');
insert into air values(default,3,'nitrogen');
insert into air values(default,3,'hydrogen');