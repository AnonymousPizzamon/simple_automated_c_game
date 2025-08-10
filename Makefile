
CC = gcc

#header files are included with source files
SRC = main.c functions.c
OUT = proj1

all:
	$(CC) $(SRC) -o $(OUT)

clean:
	del $(OUT).exe $(OUT)
