SRCS = main.c display.c
HEADERS = include
TARGET = Apfelmann


$(TARGET): $(SRCS) $(HEADERS)
	gcc $(SRCS) -o $(TARGET) -I $(HEADERS) 

clean: $(TARGET)
	del $(TARGET) $(TARGET).exe
