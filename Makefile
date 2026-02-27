CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra

TARGET = lanchonete
SRCS = main.cpp Item.cpp Comanda.cpp Lanchonete.cpp

all: $(TARGET)

$(TARGET): $(SRCS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(SRCS)

clean:
	rm -f $(TARGET)