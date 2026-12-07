EXE = main
MAIN = main.cpp
STACK_HEADERS = miniStackLT.h miniStackVT.h miniStackDA.h 
QUEUE_HEADERS = miniQueueLT.h miniQueueVT.h miniQueueDA.h
HEADERS = $(STACK_HEADERS) $(QUEUE_HEADERS) ExceptionClasses.h
TEMPLATES = miniStackLT.cpp miniStackVT.cpp miniStackDA.cpp \
			miniQueueLT.cpp miniQueueVT.cpp miniQueueDA.cpp

$(EXE): $(MAIN) $(HEADERS) $(TEMPLATES)
	g++ -std=c++17 -o $(EXE) $(MAIN)

clean:
	rm -f $(EXE)