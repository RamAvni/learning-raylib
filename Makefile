all: make

make:
	gcc ./attempts/gorillas.c -Iinclude -Llib -lraylib -lm -o main && ./main

clean:
	echo "Removing main file..."
	@rm main
