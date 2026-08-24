#
CC := g++
CFLAGS := -Wall -Werror -pedantic -g -c -std=c++26
LINKFLAGS := -Wall -Werror -pedantic -g -std=c++26

#
BIN_NAME := main
BIN := ./$(BIN_NAME)
OBJS := main.o doro.o
#
DORO_BIN_NAME := doro-test
BIN_DORO := ./$(DORO_BIN_NAME)

#
default:	help


#
help:
	@echo "***** Makefile Menu *****"
	@echo
	@echo "make build         ==> Build the main executable"
	@echo "make run           ==> Run the main executable"
	@echo "make build-doro-test ==> Build the doro-test executable"
	@echo "make run-doro-test   ==> Run the doro-test executable"
	@echo "make clean         ==> Clean temporary build files"


#
build: $(BIN)
.PHONY: build

$(BIN): $(OBJS)
	$(CC) $(LINKFLAGS) $(OBJS) -o $@

main.o: main.cpp doro.hpp
	$(CC) $(CFLAGS) main.cpp -o $@

doro.o: doro.cpp doro.hpp
	$(CC) $(CFLAGS) doro.cpp -o $@

doro-test.o: doro-test.cpp doro.hpp
	$(CC) $(CFLAGS) doro-test.cpp -o $@

$(BIN_DORO): doro-test.o doro.o
	$(CC) $(LINKFLAGS) doro-test.o doro.o -o $@
#
run: $(BIN)
	./main
.PHONY: run

#
build-doro-test: $(BIN_DORO)
.PHONY: build-doro-test

run-doro-test: $(BIN_DORO)
	./doro-test
.PHONY: run-doro-test

#
clean:
	-rm *.o
	-rm $(BIN)
	-rm $(DORO_BIN_NAME)
.PHONY: clean