all:
	g++ -std=c++11 src/main.cpp src/list.cpp src/entity.cpp -o dist/main.bin

run:
	./dist/main.bin

clean:
	rm -f dist/main.bin
