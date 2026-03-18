/*
2.	In digital world colors are specified in RGB format, with values of R, G, and B varying on integer scale from 0 to 255.
 Colors are mentioned in Cyan-Magenta-Yellow-Black (CMYK) format with values of C, M, Y and K varying on a real scale 
 from 0.0 to 1.0. Convert RGB color to CMYK as per formula:
-	White=Max(red/255,green/255,blue/255)
-	Cyan=(white - red/255)/white
-	Magenta=(white - green/255)/white
-	Yellow=(white - blue/255)/white
-	Black=1 - white
Note: if RGB values are all 0, then the CMY values are all 0 and the K value is 1.

*/
#include <stdio.h>

int main() {
    int red, green, blue;
    float c, m, y, k, white;

    // Input RGB values
    printf("Enter RGB values (0-255):\n");
    printf("Red: ");
    scanf("%d", &red);
    printf("Green: ");
    scanf("%d", &green);
    printf("Blue: ");
    scanf("%d", &blue);

    // Calculate the white component
    float redNorm = red / 255.0;
    float greenNorm = green / 255.0;
    float blueNorm = blue / 255.0;

    // Determine the maximum value to calculate white
    white = redNorm;
    if (greenNorm > white) {
        white = greenNorm;
    }
    if (blueNorm > white) {
        white = blueNorm;
    }

    // Calculate CMYK values
    if (white == 0) {
        // If RGB is (0, 0, 0)
        c = 0.0;
        m = 0.0;
        y = 0.0;
        k = 1.0;
    } else {
        c = (white - redNorm) / white;
        m = (white - greenNorm) / white;
        y = (white - blueNorm) / white;
        k = 1 - white;
    }

    // Print CMYK values
    printf("CMYK values are:\n");
    printf("Cyan: %.2f\n", c);
    printf("Magenta: %.2f\n", m);
    printf("Yellow: %.2f\n", y);
    printf("Black: %.2f\n", k);

    return 0;  // Indicate that the program ended successfully
}
