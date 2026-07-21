SRCS = main.c display.c
HEADERS = include
TARGET = Apfelmann
LIBRARIES = -lraylib -lm -luser32 -lgdi32 -lwinmm
LIB_DIR = lib

$(TARGET): $(SRCS) $(HEADERS)
	gcc $(SRCS) -o $(TARGET) -I $(HEADERS) -L $(LIB_DIR) $(LIBRARIES)  

clean: $(TARGET)
	rm $(TARGET) $(TARGET).exe
