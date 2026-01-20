CC = gcc
CFLAGS = -lraylib -lm

all: pong

pong: main.o pong.o
	$(CC) main.o pong.o $(CFLAGS) -o pong

main.o: main.c 
	$(CC) main.c -c

pong.o: pong.c 
	$(CC) pong.c -c

clean:
	rm main.o pong.o pong