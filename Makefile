CC=gcc
CFLAGS=-Wall -Werror -g
SRCS=src/main.c src/config.c src/analysis.c src/tracker.c src/graph.c
OBJS=$(SRCS:.c=.o)
DEPS=include/config.h include/analysis.h include/tracker.h include/graph.h
EXEC=shell-code-analyzer

all: ${EXEC}

${EXEC}: ${OBJS}
	${CC} ${CFLAGS} -o $@ $^ -lm

%.o: %.c ${DEPS}
	${CC} ${CFLAGS} -c -o $@ $<

check: all
	make -C tests check

clean:
	rm -f ${OBJS} ${EXEC}
