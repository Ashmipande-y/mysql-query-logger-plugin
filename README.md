# MySQL Query Logger Plugin – Ashmi Pandey

A custom MySQL daemon plugin written in C that logs executed queries with timestamps.

## Features
- Logs queries
- Lightweight
- Demonstrates MySQL plugin architecture
- Written in pure C

## Build
make build

## Install
Copy build/query_logger.so to MySQL plugin directory.

Run:
INSTALL PLUGIN query_logger SONAME 'query_logger.so';

## Test
Run queries and check:
 /tmp/query_log.txt

## Skills Demonstrated
- Systems Programming
- Database Internals
- Plugin Architecture
- C Development