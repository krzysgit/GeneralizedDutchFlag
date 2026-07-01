%.exe: %.cpp
	g++ @opcjedebug $^ -o $@
%: %.cpp
	g++ @opcjedebug $^ -o $@.exe
	./$@.exe < in
%.fast: %.cpp
	g++ @opcjefast $^ -o $@
test: main.exe gen.exe brut.exe
	chmod +x test.sh
.PHONY: clean
clean:
	rm -f *.o *.exe *.e
