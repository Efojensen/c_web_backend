flags=-O2 -Wall -std=c2x
ldflags=
path=./

.PHONY: all clean

all: clean webdev

webdev: webdev.o
	cc $(flags) $< -o $@ $(ldflags) $(path)

webdev.o: webdev.c webdev.h
	cc $(flags) -c $<

clean:
	rm -rf webdev *.o