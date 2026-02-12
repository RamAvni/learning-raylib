all: make

make:
	gcc ./attempts/gorillas/main.c -Iinclude -Llib -lraylib -lm -o main && ./main

clean:
	echo "Removing main file..."
	@rm main
