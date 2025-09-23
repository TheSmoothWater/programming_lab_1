CC = gcc

CFLAGS = -Wall -g

objects = lab1.o main.o

TARGET = explode

all : $(TARGET)

$(TARGET) : $(objects)
	$(CC) $(objects) -o $(TARGET)



main.o : main.c lab1.h
	$(CC) $(CFLAGS) -c main.c

lab1.o: lab1.c lab1.h
	$(CC) $(CFLAGS) -c lab1.c

.PHONY : clean
clean : 
	-rm -f *.o
	@echo "All clean!"