EXE = main
MAIN = main.cpp
HEADERS = miniStackLT.h miniStackVT.h miniStackDA.h miniQueueLT.h miniQueueVT.h miniQueueDA.h
TEMPLATES = miniStackLT.cpp miniStackVT.cpp miniStackDA.cpp miniQueueLT.cpp miniQueueVT.cpp miniQueueDA.cpp

$(EXE): $(MAIN) $(HEADERS) $(TEMPLATES)
	g++ -std=c++17 -o $(EXE) $(MAIN)

clean:
	rm -f $(EXE)