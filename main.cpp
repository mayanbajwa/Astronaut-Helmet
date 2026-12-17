#include <GL/freeglut.h>
#include <string>
#include <cstdio>

using namespace std;

const int GRID_SIZE = 24;
const int NUM_COLORS = 10;
const int WIN_W = 1120;
const int WIN_H = 740;

string artworkTitle = "ASTRONAUT HELMET";
string artworkTheme = "24x24 Pixel Art Gallery (10-Color Palette)";
string studentName = "Muhammad Ayan Bajwa";
string studentRegNo = "260201097";
string studentSection = "Section A";
string cardLabel = "Card #01";

string colorNames[NUM_COLORS] = {
    "Deep Space",
    "Suit White",
    "Helmet Shadow",
    "Visor Navy",
    "Visor Glare",
    "Planet Gold",
    "Ring Cyan",
    "Stripe Crimson",
    "Comms Amber",
    "Starlight Silver"
};

int artGrid[GRID_SIZE][GRID_SIZE] = {
    {0, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0, 0},
    {0, 0, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0},
    {0, 0, 1, 1, 1, 1, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 1, 1, 1, 1, 0, 0},
    {0, 0, 1, 1, 1, 2, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 2, 1, 1, 1, 0, 0},
    {0, 9, 1, 1, 2, 3, 3, 4, 4, 3, 3, 3, 3, 3, 5, 5, 3, 3, 2, 1, 1, 9, 0, 0},
    {0, 9, 1, 1, 2, 3, 3, 4, 3, 3, 3, 3, 3, 6, 5, 5, 6, 3, 2, 1, 1, 9, 0, 0},
    {0, 0, 1, 1, 2, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 2, 1, 1, 1, 0, 0},
    {0, 0, 1, 1, 2, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 2, 1, 1, 1, 0, 0},
    {0, 0, 1, 1, 2, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 2, 1, 1, 1, 0, 0},
    {0, 0, 1, 1, 2, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 2, 1, 1, 1, 0, 0},
    {0, 0, 0, 1, 1, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 1, 1, 1, 0, 0, 0},
    {0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 0, 0, 0, 0},
    {0, 0, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0},
    {0, 0, 1, 1, 1, 1, 7, 7, 1, 1, 1, 1, 1, 1, 1, 1, 7, 7, 1, 1, 1, 1, 0, 0},
    {0, 0, 1, 1, 1, 1, 7, 7, 1, 1, 8, 8, 8, 8, 1, 1, 7, 7, 1, 1, 1, 1, 0, 0},
    {0, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0},
    {0, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0},
    {0, 9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 9, 0},
    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0}
};

int pixelCounts[NUM_COLORS];
int totalCells = 0, artworkPixels = 0, colorsUsed = 0;

void setColorByCode(int code) {
    switch (code) {
        case 0: glColor3f(0.04f, 0.06f, 0.14f); break;
        case 1: glColor3f(0.94f, 0.96f, 0.99f); break;
        case 2: glColor3f(0.66f, 0.72f, 0.82f); break;
        case 3: glColor3f(0.10f, 0.18f, 0.36f); break;
        case 4: glColor3f(0.58f, 0.88f, 0.98f); break;
        case 5: glColor3f(0.98f, 0.74f, 0.20f); break;
        case 6: glColor3f(0.24f, 0.86f, 0.88f); break;
        case 7: glColor3f(0.86f, 0.22f, 0.28f); break;
        case 8: glColor3f(0.96f, 0.56f, 0.14f); break;
        case 9: glColor3f(0.75f, 0.80f, 0.88f); break;
        default: glColor3f(0.04f, 0.06f, 0.14f); break;
    }
}

void computePixelStats() {
    for (int i = 0; i < NUM_COLORS; i++) pixelCounts[i] = 0;
    for (int r = 0; r < GRID_SIZE; r++) {
        for (int c = 0; c < GRID_SIZE; c++) {
            switch (artGrid[r][c]) {
                case 0: pixelCounts[0]++; break;
                case 1: pixelCounts[1]++; break;
                case 2: pixelCounts[2]++; break;
                case 3: pixelCounts[3]++; break;
                case 4: pixelCounts[4]++; break;
                case 5: pixelCounts[5]++; break;
                case 6: pixelCounts[6]++; break;
                case 7: pixelCounts[7]++; break;
                case 8: pixelCounts[8]++; break;
                case 9: pixelCounts[9]++; break;
                default: break;
            }
        }
    }
    totalCells = GRID_SIZE * GRID_SIZE;
    artworkPixels = totalCells - pixelCounts[0];
    colorsUsed = 0;
    for (int i = 0; i < NUM_COLORS; i++) if (pixelCounts[i] > 0) colorsUsed++;
}

void drawFilledRect(float x, float y, float w, float h) {
    glBegin(GL_QUADS);
    glVertex2f(x, y); glVertex2f(x + w, y); glVertex2f(x + w, y + h); glVertex2f(x, y + h);
    glEnd();
}

void drawRectBorder(float x, float y, float w, float h, float lw) {
    glLineWidth(lw);
    glBegin(GL_LINE_LOOP);
    glVertex2f(x, y); glVertex2f(x + w, y); glVertex2f(x + w, y + h); glVertex2f(x, y + h);
    glEnd();
}

void drawText(float x, float y, const string& text, void* font = GLUT_BITMAP_9_BY_15) {
    glRasterPos2f(x, y);
    for (int i = 0; i < (int)text.size(); i++) glutBitmapCharacter(font, text[i]);
}

void drawOuterFrameAndBackground() {
    glColor3f(0.04f, 0.06f, 0.11f);
    drawFilledRect(0.0f, 0.0f, (float)WIN_W, (float)WIN_H);
    float m = 20.0f;
    glColor3f(0.08f, 0.12f, 0.20f);
    drawFilledRect(m, m, WIN_W - 2 * m, WIN_H - 2 * m);
    glColor3f(0.28f, 0.52f, 0.78f);
    drawRectBorder(m, m, WIN_W - 2 * m, WIN_H - 2 * m, 2.0f);
}

void drawHeaderBox() {
    float x = 36.0f, y = 36.0f, w = WIN_W - 72.0f, h = 76.0f;
    glColor3f(0.11f, 0.16f, 0.27f); drawFilledRect(x, y, w, h);
    glColor3f(0.32f, 0.58f, 0.85f); drawRectBorder(x, y, w, h, 1.5f);
    glColor3f(0.95f, 0.97f, 1.0f); drawText(x + 18.0f, y + 30.0f, artworkTitle, GLUT_BITMAP_HELVETICA_18);
    glColor3f(0.55f, 0.78f, 0.98f); drawText(x + 18.0f, y + 56.0f, artworkTheme, GLUT_BITMAP_9_BY_15);
}

void drawCanvasBox() {
    float x = 36.0f, y = 126.0f, w = 596.0f, h = 516.0f;
    glColor3f(0.11f, 0.16f, 0.27f); drawFilledRect(x, y, w, h);
    glColor3f(0.32f, 0.58f, 0.85f); drawRectBorder(x, y, w, h, 1.5f);
    glColor3f(0.82f, 0.90f, 0.99f); drawText(x + 16.0f, y + 24.0f, "24x24 PIXEL ART CANVAS", GLUT_BITMAP_9_BY_15);

    float availW = w - 36.0f, availH = h - 54.0f;
    float cell = (availW < availH) ? (availW / GRID_SIZE) : (availH / GRID_SIZE);
    float startX = x + (w - cell * GRID_SIZE) * 0.5f;
    float startY = y + 36.0f + (availH - cell * GRID_SIZE) * 0.5f;

    for (int r = 0; r < GRID_SIZE; r++) {
        for (int c = 0; c < GRID_SIZE; c++) {
            float cx = startX + c * cell, cy = startY + r * cell;
            setColorByCode(artGrid[r][c]);
            drawFilledRect(cx, cy, cell, cell);
            glColor3f(0.14f, 0.19f, 0.28f);
            drawRectBorder(cx, cy, cell, cell, 1.0f);
        }
    }
}

void drawLegendAndStatsBox() {
    float x = 646.0f, y = 126.0f, w = WIN_W - 36.0f - 646.0f, h = 516.0f;
    glColor3f(0.11f, 0.16f, 0.27f); drawFilledRect(x, y, w, h);
    glColor3f(0.32f, 0.58f, 0.85f); drawRectBorder(x, y, w, h, 1.5f);
    glColor3f(0.82f, 0.90f, 0.99f); drawText(x + 16.0f, y + 24.0f, "COLOR LEGEND & PIXEL STATS", GLUT_BITMAP_9_BY_15);

    float rowStartY = y + 44.0f, rowStepY = 31.0f, swatch = 18.0f;
    for (int i = 0; i < NUM_COLORS; i++) {
        float ry = rowStartY + i * rowStepY;
        setColorByCode(i); drawFilledRect(x + 18.0f, ry, swatch, swatch);
        glColor3f(0.75f, 0.82f, 0.90f); drawRectBorder(x + 18.0f, ry, swatch, swatch, 1.0f);

        char labelBuf[128], countBuf[32];
        snprintf(labelBuf, sizeof(labelBuf), "%d - %s", i, colorNames[i].c_str());
        snprintf(countBuf, sizeof(countBuf), "%d px", pixelCounts[i]);

        glColor3f(0.92f, 0.95f, 0.99f); drawText(x + 46.0f, ry + 14.0f, string(labelBuf), GLUT_BITMAP_9_BY_15);
        glColor3f(0.45f, 0.82f, 0.98f); drawText(x + w - 82.0f, ry + 14.0f, string(countBuf), GLUT_BITMAP_9_BY_15);
    }

    float statsY = rowStartY + NUM_COLORS * rowStepY + 8.0f;
    glColor3f(0.25f, 0.42f, 0.62f); glLineWidth(1.0f);
    glBegin(GL_LINES); glVertex2f(x + 16.0f, statsY); glVertex2f(x + w - 16.0f, statsY); glEnd();

    char s1[96], s2[96], s3[96];
    snprintf(s1, sizeof(s1), "Total Grid Cells: %d", totalCells);
    snprintf(s2, sizeof(s2), "Artwork Pixels (Non-0): %d", artworkPixels);
    snprintf(s3, sizeof(s3), "Colors Used (Codes 0-9): %d", colorsUsed);

    glColor3f(0.88f, 0.92f, 0.97f);
    drawText(x + 18.0f, statsY + 22.0f, string(s1), GLUT_BITMAP_9_BY_15);
    drawText(x + 18.0f, statsY + 42.0f, string(s2), GLUT_BITMAP_9_BY_15);
    drawText(x + 18.0f, statsY + 62.0f, string(s3), GLUT_BITMAP_9_BY_15);
}

void drawFooterBox() {
    float x = 36.0f, y = 656.0f, w = WIN_W - 72.0f, h = 48.0f;
    glColor3f(0.11f, 0.16f, 0.27f); drawFilledRect(x, y, w, h);
    glColor3f(0.32f, 0.58f, 0.85f); drawRectBorder(x, y, w, h, 1.5f);
    string leftFooter = "Student: " + studentName + "   |   Reg No: " + studentRegNo + "   |   " + studentSection;
    glColor3f(0.90f, 0.94f, 0.99f); drawText(x + 18.0f, y + 29.0f, leftFooter, GLUT_BITMAP_9_BY_15);
    glColor3f(0.45f, 0.82f, 0.98f); drawText(x + w - 110.0f, y + 29.0f, cardLabel, GLUT_BITMAP_9_BY_15);
}

void display() {
    computePixelStats();
    glClear(GL_COLOR_BUFFER_BIT);
    drawOuterFrameAndBackground();
    drawHeaderBox();
    drawCanvasBox();
    drawLegendAndStatsBox();
    drawFooterBox();
    glutSwapBuffers();
}

void initGL() {
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(0.0, (GLdouble)WIN_W, (GLdouble)WIN_H, 0.0);
    glMatrixMode(GL_MODELVIEW);
    glLoadIdentity();
}

int main(int argc, char** argv) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB);
    glutInitWindowSize(WIN_W, WIN_H);
    glutCreateWindow("Pixel Art Gallery Card - Astronaut Helmet");
    initGL();
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}