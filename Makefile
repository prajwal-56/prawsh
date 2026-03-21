CC = gcc
CFLAGS = -Wall -Wextra -g
TARGET = shell
OBJ = main.o builtins.o

$(TARGET): $(OBJ)
	$(CC) $(CFLAGS) -o $(TARGET) $(OBJ)

main.o: main.c builtins.h
	$(CC) $(CFLAGS) -c main.c

builtins.o: builtins.c builtins.h
	$(CC) $(CFLAGS) -c builtins.c

# Clean up build files
clean:
	rm -f $(TARGET) *.o