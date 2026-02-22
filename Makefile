MYSQL_INC=/usr/include/mysql

build:
	gcc -Wall -I$(MYSQL_INC) -fPIC -shared src/query_logger.c -o build/query_logger.so

clean:
	rm -rf build/*.so