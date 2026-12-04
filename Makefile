CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra

SRCS = main.cpp NimGame.cpp HumanPlayer.cpp RandomPlayer.cpp SmartPlayer.cpp
OBJS = $(SRCS:.cpp=.o)

nim: $(OBJS)
	$(CXX) $(CXXFLAGS) -o nim $(OBJS)

%.o: %.cpp *.h
	$(CXX) $(CXXFLAGS) -c $<

clean:
	rm -f nim $(OBJS)

.PHONY: clean
