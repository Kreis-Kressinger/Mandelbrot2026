SRCS = main.c display.c
HEADERS = include
TARGET = Apfelmann
LIBRARIES = raylib

$(TARGET): $(SRCS) $(HEADERS)
	gcc $(SRCS) -o $(TARGET) -I $(HEADERS) -L $(LIBRARIES)  

clean: $(TARGET)
	rm $(TARGET) $(TARGET).exe
