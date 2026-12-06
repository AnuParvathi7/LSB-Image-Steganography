OBJ := $(patsubst %c, %o, $(wildcard *.c))
stegano.exe : $(OBJ)
	gcc -o $@ $^
clean :
	rm *.exe *.o