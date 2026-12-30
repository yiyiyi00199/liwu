# # 第一个版本
# main: project.o second.o void.o
# 	gcc project.o second.o void.o -o main

# project.o: project.c
# 	gcc -c project.c -o project.o

# void.o: void.c
# 	gcc -c void.c -o void.o

# second.o: second.c
# 	gcc -c second.c -o second.o

# .PHONY: clean
# clean:
# 	rm -f main *.o



# 版本2
# CC = gcc
# OUT = main
# OBJS = project.o second.o void.o
# CFLAGS = -Wall -g -c

# $(OUT):$(OBJS)
# 	$(CC) $(OBJS) -o $(OUT)
# project.o: project.c
# 	$(CC) $(CFLAGS) project.c -o project.o 
# void.o:void.c
# 	$(CC) $(CFLAGS) void.c -o void.o
# second.o:second.c
# 	$(CC) $(CFLAGS) second.c -o second.o

# .PHONY:clean
# clean:
# 	$(RM) $(OUT) $(OBJS)


# 版本3
# CC = gcc
# OUT = main
# OBJS = project.o second.o void.o
# CFLAGS = -Wall -g -c

# $(OUT):$(OBJS)
# 	$(CC) $^ -o $(OUT)
# project.o: project.c
# 	$(CC) $(CFLAGS) $< -o $@ 
# void.o:void.c
# 	$(CC) $(CFLAGS) $< -o $@
# second.o:second.c
# 	$(CC) $(CFLAGS) $< -o $@

# .PHONY:clean
# clean:
# 	$(RM) $(OUT) $(OBJS)


# 版本4
CC = gcc
OUT = main
OBJS = main.o first.o 
CFLAGS = -Wall -g -c

$(OUT):$(OBJS)
	$(CC) $^ -o $(OUT)
%o: %c
	$(CC) $(CFLAGS) $< -o $@ 

.PHONY:clean
clean:
	$(RM) $(OUT) $(OBJS)
