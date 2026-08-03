SRCS = main.c display.c
HEADERS = include
TARGET = Apfelmann
LIBRARIES = -lraylib -lm -luser32 -lgdi32 -lwinmm
LIB_DIR = lib
HEADERS_LINUX = include/linux
LIB_DIR_LINUX = lib/linux
LIBRARIES_LINUX = lraylib -lm -lpthread -ldl -lrt -lX11

$(TARGET): $(SRCS) $(HEADERS)
	gcc $(SRCS) -o $(TARGET) -I $(HEADERS) -L $(LIB_DIR) $(LIBRARIES)  

Linux: $(SRCS) $(HEADERS_LINUX)
	gcc $(SRCS) -o $(TARGET) -I $(HEADERS_LINUX) -L $(LIB_DIR_LINUX) $(LIBRARIES_LINUX)

clean: $(TARGET)
	rm $(TARGET) $(TARGET).exe
