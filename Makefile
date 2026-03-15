CC := gcc
# CFLAGS := -Werror -Wall -Wextra -Wpedantic -Ic_include/
IDIR := c_include
CFLAGS := -I$(IDIR)

.PHONY := build_utils test_utils $(TESTS) clean

ODIR := build
_OBJ := math_utils.o bool_array.o primes/esieve.o primes/primetest.o
OBJ := $(patsubst %,$(ODIR)/%,$(_OBJ))

$(ODIR)/%.o: c_utils/%.c $(IDIR)/*.h
	$(CC) -c -o $@ $< $(CFLAGS)

build_utils: $(OBJ)

TDIR := bin/test
TESTS := test_math_utils test_bool_array
TOBJ := $(patsubst %,$(TDIR)/%,$(TESTS).test)

$(TDIR)/%.test: c_utils/test/%.c $(OBJ)
	$(CC) -o $@ $< $(CFLAGS) $(OBJ)

$(TESTS): %: $(TDIR)/%.test
	$(TDIR)/$@.test

test_utils: $(TESTS)

clean:
	rm build/*.o bin/*
