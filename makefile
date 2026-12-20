CC = gcc
CFLAGS = -Wall -Wextra -std=c11

all: programme

programme: main.o menu.o adherents.o livres.o emprunts.o fichiers.o utils.o
	$(CC) -o programme main.o menu.o adherents.o livres.o emprunts.o fichiers.o utils.o

main.o: main.c menu.h adherents.h livres.h emprunts.h fichiers.h
	$(CC) $(CFLAGS) -c main.c

menu.o: menu.c menu.h
	$(CC) $(CFLAGS) -c menu.c

adherents.o: adherents.c adherents.h livres.h utils.h
	$(CC) $(CFLAGS) -c adherents.c

livres.o: livres.c livres.h utils.h
	$(CC) $(CFLAGS) -c livres.c

emprunts.o: emprunts.c emprunts.h adherents.h livres.h
	$(CC) $(CFLAGS) -c emprunts.c

fichiers.o: fichiers.c fichiers.h adherents.h livres.h
	$(CC) $(CFLAGS) -c fichiers.c

utils.o: utils.c utils.h adherents.h livres.h
	$(CC) $(CFLAGS) -c utils.c

clean:
	rm -f *.o programme