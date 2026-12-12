CFLAGS = -Wall -Wextra -Wpedantic -Werror

%.cpp:
	gcc $(CFLAGS) $@ -o (@:.c)

#g++ -g -Wall -Wno-unused-result -Werror=return-type -Werror=main -pipe -O2 -D_FORTIFY_SOURCE=2 -fno-delete-null-pointer-checks -std=c++2a -I/usr/include/jsoncpp Solution.cpp -o Solution -L/usr/include/jsoncpp -lm -ljsoncpp -lpthread -lcurl