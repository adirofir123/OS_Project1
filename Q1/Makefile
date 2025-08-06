CC = gcc
CFLAGS = -Wall
DEBUGFLAGS = -Wall -g

all: stack_overflow_debug stack_overflow_nodebug \
     divide_by_zero_debug divide_by_zero_nodebug \
     invalid_memory_debug invalid_memory_nodebug

stack_overflow_debug: stack_overflow.c
	$(CC) $(DEBUGFLAGS) -o stack_overflow_debug stack_overflow.c

stack_overflow_nodebug: stack_overflow.c
	$(CC) $(CFLAGS) -o stack_overflow_nodebug stack_overflow.c

divide_by_zero_debug: divide_by_zero.c
	$(CC) $(DEBUGFLAGS) -o divide_by_zero_debug divide_by_zero.c

divide_by_zero_nodebug: divide_by_zero.c
	$(CC) $(CFLAGS) -o divide_by_zero_nodebug divide_by_zero.c

invalid_memory_debug: invalid_memory.c
	$(CC) $(DEBUGFLAGS) -o invalid_memory_debug invalid_memory.c

invalid_memory_nodebug: invalid_memory.c
	$(CC) $(CFLAGS) -o invalid_memory_nodebug invalid_memory.c

clean:
	rm -f *_debug *_nodebug core*
