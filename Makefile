CC := gcc
IDIR := c_include
CFLAGS := -I$(IDIR) # -Werror -Wall -Wextra -Wpedantic

.PHONY := build_utils test_utils $(TESTS) clean

ODIR := bin/build
_OBJ := math_utils.o bool_array.o primes/esieve.o primes/primetest.o
OBJ := $(patsubst %,$(ODIR)/%,$(_OBJ))

$(ODIR)/%.o: c_utils/%.c $(IDIR)/*.h
	$(CC) -c -o $@ $< $(CFLAGS)

build_utils: $(OBJ)

TDIR := bin/test
TESTS := test_math_utils test_bool_array test_primetest
TOBJ := $(patsubst %,$(TDIR)/%.test,$(TESTS))

$(TDIR)/%.test: c_utils/test/%.c $(OBJ)
	$(CC) -o $@ $< $(CFLAGS) $(OBJ)

$(TESTS): %: $(TDIR)/%.test
	$(TDIR)/$@.test

test_utils: $(TESTS)

p%: bin/problem%
	$<

bin/problem%: problem%/main.c $(OBJ)
	$(CC) -o $@ $< $(CFLAGS) $(OBJ)

clean:
	rm bin/* bin/build/* bin/build/primes/* bin/test/*
