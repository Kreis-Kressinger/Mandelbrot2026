SRCS = main.c display.c
HEADERS = include
TARGET = Apfelmann
LIBRARIES = -lraylib -lm

$(TARGET): $(SRCS) $(HEADERS)
	gcc $(SRCS) -o $(TARGET) -I $(HEADERS) $(LIBRARIES)  

clean: $(TARGET)
	rm $(TARGET) $(TARGET).exe
