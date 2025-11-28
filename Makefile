SDK_PATH = C:/VulkanSDK/1.4.328.1

INCLUDE_PATH = -I$(SDK_PATH)/Include
LIB_PATH =  -L$(SDK_PATH)/Lib 

CXX = g++
CXXFLAGS = -std=c++17 $(INCLUDE_PATH)
LDFLAGS = $(LIB_PATH) -lmingw32 -lSDL2main -lSDL2 -lvulkan-1

SRC = src/main.cpp
OUTPUT = main.exe

all:
	$(CXX) $(CXXFLAGS) $(SRC) -o $(OUTPUT) $(LDFLAGS)

clean:
	del $(OUTPUT)