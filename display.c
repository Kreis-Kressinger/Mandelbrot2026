#include "raylib.h"
#include <stdio.h>
#include <stdlib.h>

#define WINDOWNAME "Apfelmann"

// NOTICE: THIS PROGRAM USES A MODIFIED VERSION OF RAYLIB

void DisplayApfelmann(int *a){
	
	InitWindow(500, 500, WINDOWNAME);
	BeginDrawing();
	for(int i = 0; i < 200*300; i++){
		
		if(*a == 1){
			DrawPixel(i % 300, i / 300, MAGENTA);
		} else{
			DrawPixel(i % 300, i / 300, YELLOW);
		}
		
	a++;
	}
	EndDrawing();
	
	while(!WindowShouldClose());
	
	CloseWindow();
}
