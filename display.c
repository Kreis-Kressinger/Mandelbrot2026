#include "raylib.h"
#include <stdio.h>
#include <stdlib.h>

#define WINDOWNAME "Apfelmann"

void DisplayApfelmann(int *a){
	
	InitWindow(500, 500, WINDOWNAME);
	
	for(int i = 0; i < 200*300; i++){
		BeginDrawing();
		if(*a == 1){
			DrawPixel(i % 300, i / 300, MAGENTA);
		} else{
			DrawPixel(i % 300, i / 300, ORANGE);
		}
		EndDrawing();
	a++;
	}
	
	while(!WindowShouldClose());
	
	CloseWindow();
}
