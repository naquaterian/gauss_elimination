all:
	mkdir -p bin
	gcc -Wall --pedantic src/*.c -o bin/gauss -lm

test: all
	bin/gauss dane/A dane/b
	bin/gauss dane/C dane/d
	bin/gauss dane/E dane/f
	-bin/gauss dane/G dane/h
