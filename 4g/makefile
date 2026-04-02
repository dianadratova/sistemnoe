encrypt.o: encrypt.c encrypt.h message_hilder.c
	gcc -c encrypt.c
message_hilder.o: message_hilder.c
	gcc -c message_hilder.c
encrypt: encrypt.o message_hilder.o
	gcc encrypt.o message_hilder.o -o encrypt 