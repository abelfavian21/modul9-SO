CC = gcc
CFLAGS = -Wall -Wextra

all: list mygrep copy del

list: list.c
	$(CC) $(CFLAGS) list.c -o list

mygrep: mygrep.c
	$(CC) $(CFLAGS) mygrep.c -o mygrep

copy: copy.c
	$(CC) $(CFLAGS) copy.c -o copy

del: del.c
	$(CC) $(CFLAGS) del.c -o del

clean:
	rm -f list mygrep copy del
