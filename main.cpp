#include <GL/glut.h>
#include <SOIL.h>
#include <stdio.h>
#include <cmath>

float angleX = 0.0f, angleY = 0.0f;
float zoom = -7.0f;
int lastMouseX, lastMouseY;
bool isDragging = false;
GLuint textureID;
GLuint sandTextureID;
GLuint cactusTextureID;
GLuint kepalaTextureID;
GLuint badanTextureID;
GLuint bulanTextureID;

void loadTexture() {
    textureID = SOIL_load_OGL_texture(
        "C:/Users/lenov/Desktop/Temp/TR_ASDOS/textures/stone.jpg",
        SOIL_LOAD_AUTO,
        SOIL_CREATE_NEW_ID,
        SOIL_FLAG_MIPMAPS | SOIL_FLAG_INVERT_Y | SOIL_FLAG_NTSC_SAFE_RGB | SOIL_FLAG_COMPRESS_TO_DXT
    );

    if (textureID == 0) {
        printf("Error loading texture: %s\n", SOIL_last_result());
    }

    glBindTexture(GL_TEXTURE_2D, textureID);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR_MIPMAP_LINEAR);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
}

void loadSandTexture() {
    sandTextureID = SOIL_load_OGL_texture(
        "C:/Users/lenov/Desktop/Temp/TR_ASDOS/textures/sand.jpg",
        SOIL_LOAD_AUTO,
        SOIL_CREATE_NEW_ID,
        SOIL_FLAG_MIPMAPS | SOIL_FLAG_INVERT_Y | SOIL_FLAG_NTSC_SAFE_RGB | SOIL_FLAG_COMPRESS_TO_DXT
    );

    if (sandTextureID == 0) {
        printf("Error loading sand texture: %s\n", SOIL_last_result());
    }

    glBindTexture(GL_TEXTURE_2D, sandTextureID);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR_MIPMAP_LINEAR);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
}

void loadKepalaTexture() {
    kepalaTextureID = SOIL_load_OGL_texture(
        "C:/Users/lenov/Desktop/Temp/TR_ASDOS/textures/kepala.jpg",
        SOIL_LOAD_AUTO,
        SOIL_CREATE_NEW_ID,
        SOIL_FLAG_MIPMAPS | SOIL_FLAG_INVERT_Y | SOIL_FLAG_NTSC_SAFE_RGB | SOIL_FLAG_COMPRESS_TO_DXT
    );

    if (kepalaTextureID == 0) {
        printf("Error loading kepala texture: %s\n", SOIL_last_result());
    }

    glBindTexture(GL_TEXTURE_2D, kepalaTextureID);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR_MIPMAP_LINEAR);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
}

void loadBadanTexture() {
    badanTextureID = SOIL_load_OGL_texture(
        "C:/Users/lenov/Desktop/Temp/TR_ASDOS/textures/badan.jpg",
        SOIL_LOAD_AUTO,
        SOIL_CREATE_NEW_ID,
        SOIL_FLAG_MIPMAPS | SOIL_FLAG_INVERT_Y | SOIL_FLAG_NTSC_SAFE_RGB | SOIL_FLAG_COMPRESS_TO_DXT
    );

    if (badanTextureID == 0) {
        printf("Error loading kepala texture: %s\n", SOIL_last_result());
    }

    glBindTexture(GL_TEXTURE_2D, badanTextureID);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR_MIPMAP_LINEAR);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
}

void loadCactusTexture() {
    cactusTextureID = SOIL_load_OGL_texture(
        "C:/Users/lenov/Desktop/Temp/TR_ASDOS/textures/cactus.jpeg",
        SOIL_LOAD_AUTO,
        SOIL_CREATE_NEW_ID,
        SOIL_FLAG_MIPMAPS | SOIL_FLAG_INVERT_Y | SOIL_FLAG_NTSC_SAFE_RGB | SOIL_FLAG_COMPRESS_TO_DXT
    );

    if (cactusTextureID == 0) {
        printf("Error loading cactus texture: %s\n", SOIL_last_result());
    }

    glBindTexture(GL_TEXTURE_2D, cactusTextureID);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR_MIPMAP_LINEAR);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
}

void loadBulanTexture() {
    bulanTextureID = SOIL_load_OGL_texture(
        "C:/Users/lenov/Desktop/Temp/TR_ASDOS/textures/bulan.jpg",
        SOIL_LOAD_AUTO,
        SOIL_CREATE_NEW_ID,
        SOIL_FLAG_MIPMAPS | SOIL_FLAG_INVERT_Y | SOIL_FLAG_NTSC_SAFE_RGB | SOIL_FLAG_COMPRESS_TO_DXT
    );

    if (bulanTextureID == 0) {
        printf("Error loading cactus texture: %s\n", SOIL_last_result());
    }

    glBindTexture(GL_TEXTURE_2D, bulanTextureID);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR_MIPMAP_LINEAR);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
}

void drawPyramid(float x, float y, float z) {
    glEnable(GL_TEXTURE_2D);
    glBindTexture(GL_TEXTURE_2D, textureID);

    glPushMatrix();
    glTranslatef(x, y, z);

    // Draw the pyramid
    glBegin(GL_TRIANGLES);
    float size = 2.0f;

    // Front face
    glTexCoord2f(0.5f, 1.0f); glVertex3f(0.0f, 1.0f, 0.0f);
    glTexCoord2f(0.0f, 0.0f); glVertex3f(-1.0f, -1.0f, 1.0f);
    glTexCoord2f(1.0f, 0.0f); glVertex3f(1.0f, -1.0f, 1.0f);

    // Right face
    glTexCoord2f(0.5f, 1.0f); glVertex3f(0.0f, 1.0f, 0.0f);
    glTexCoord2f(0.0f, 0.0f); glVertex3f(1.0f, -1.0f, 1.0f);
    glTexCoord2f(1.0f, 0.0f); glVertex3f(1.0f, -1.0f, -1.0f);

    // Back face
    glTexCoord2f(0.5f, 1.0f); glVertex3f(0.0f, 1.0f, 0.0f);
    glTexCoord2f(0.0f, 0.0f); glVertex3f(1.0f, -1.0f, -1.0f);
    glTexCoord2f(1.0f, 0.0f); glVertex3f(-1.0f, -1.0f, -1.0f);

    // Left face
    glTexCoord2f(0.5f, 1.0f); glVertex3f(0.0f, 1.0f, 0.0f);
    glTexCoord2f(0.0f, 0.0f); glVertex3f(-1.0f, -1.0f, -1.0f);
    glTexCoord2f(1.0f, 0.0f); glVertex3f(-1.0f, -1.0f, 1.0f);

    glEnd();

    // Draw bottom face of the pyramid
    glBegin(GL_QUADS);
    glTexCoord2f(0.0f, 0.0f); glVertex3f(-1.0f, -1.0f, 1.0f);
    glTexCoord2f(0.0f, 1.0f); glVertex3f(1.0f, -1.0f, 1.0f);
    glTexCoord2f(1.0f, 1.0f); glVertex3f(1.0f, -1.0f, -1.0f);
    glTexCoord2f(1.0f, 0.0f); glVertex3f(-1.0f, -1.0f, -1.0f);
    glEnd();

    glPopMatrix();

    glDisable(GL_TEXTURE_2D);
}

void drawPyramidS(float x, float y, float z){
    glEnable(GL_TEXTURE_2D);
    glBindTexture(GL_TEXTURE_2D, textureID);

    glPushMatrix();
    glTranslatef(x, y - 0.5f, z);

    // Draw the pyramid
    glBegin(GL_TRIANGLES);

    float size = 0.5f; // Set the size of the pyramid

    // Front face
    glTexCoord2f(0.5f, 1.0f); glVertex3f(0.0f, size, 0.0f);
    glTexCoord2f(0.0f, 0.0f); glVertex3f(-size, -size, size);
    glTexCoord2f(1.0f, 0.0f); glVertex3f(size, -size, size);

    // Right face
    glTexCoord2f(0.5f, 1.0f); glVertex3f(0.0f, size, 0.0f);
    glTexCoord2f(0.0f, 0.0f); glVertex3f(size, -size, size);
    glTexCoord2f(1.0f, 0.0f); glVertex3f(size, -size, -size);

    // Back face
    glTexCoord2f(0.5f, 1.0f); glVertex3f(0.0f, size, 0.0f);
    glTexCoord2f(0.0f, 0.0f); glVertex3f(size, -size, -size);
    glTexCoord2f(1.0f, 0.0f); glVertex3f(-size, -size, -size);

    // Left face
    glTexCoord2f(0.5f, 1.0f); glVertex3f(0.0f, size, 0.0f);
    glTexCoord2f(0.0f, 0.0f); glVertex3f(-size, -size, -size);
    glTexCoord2f(1.0f, 0.0f); glVertex3f(-size, -size, size);

    glEnd();

    // Draw bottom face of the pyramid
    glBegin(GL_QUADS);
    glTexCoord2f(0.0f, 0.0f); glVertex3f(-size, -size, size);
    glTexCoord2f(0.0f, 1.0f); glVertex3f(size, -size, size);
    glTexCoord2f(1.0f, 1.0f); glVertex3f(size, -size, -size);
    glTexCoord2f(1.0f, 0.0f); glVertex3f(-size, -size, -size);
    glEnd();

    glPopMatrix();

    glDisable(GL_TEXTURE_2D);
}

void drawPyramidL(float x, float y, float z) {
    glEnable(GL_TEXTURE_2D);
    glBindTexture(GL_TEXTURE_2D, textureID);

    glPushMatrix();
    glTranslatef(x, y + 0.5f, z);

    // Draw the pyramid
    glBegin(GL_TRIANGLES);

    float size = 1.5f; // Set the size of the pyramid

    // Front face
    glTexCoord2f(0.5f, 1.0f); glVertex3f(0.0f, size, 0.0f);
    glTexCoord2f(0.0f, 0.0f); glVertex3f(-size, -size, size);
    glTexCoord2f(1.0f, 0.0f); glVertex3f(size, -size, size);

    // Right face
    glTexCoord2f(0.5f, 1.0f); glVertex3f(0.0f, size, 0.0f);
    glTexCoord2f(0.0f, 0.0f); glVertex3f(size, -size, size);
    glTexCoord2f(1.0f, 0.0f); glVertex3f(size, -size, -size);

    // Back face
    glTexCoord2f(0.5f, 1.0f); glVertex3f(0.0f, size, 0.0f);
    glTexCoord2f(0.0f, 0.0f); glVertex3f(size, -size, -size);
    glTexCoord2f(1.0f, 0.0f); glVertex3f(-size, -size, -size);

    // Left face
    glTexCoord2f(0.5f, 1.0f); glVertex3f(0.0f, size, 0.0f);
    glTexCoord2f(0.0f, 0.0f); glVertex3f(-size, -size, -size);
    glTexCoord2f(1.0f, 0.0f); glVertex3f(-size, -size, size);

    glEnd();

    // Draw bottom face of the pyramid
    glBegin(GL_QUADS);
    glTexCoord2f(0.0f, 0.0f); glVertex3f(-size, -size, size);
    glTexCoord2f(0.0f, 1.0f); glVertex3f(size, -size, size);
    glTexCoord2f(1.0f, 1.0f); glVertex3f(size, -size, -size);
    glTexCoord2f(1.0f, 0.0f); glVertex3f(-size, -size, -size);
    glEnd();

    glPopMatrix();

    glDisable(GL_TEXTURE_2D);
}

void drawSandGround() {
    // Draw background sand texture
    glEnable(GL_TEXTURE_2D);
    glBindTexture(GL_TEXTURE_2D, sandTextureID);
    glBegin(GL_QUADS);
    glTexCoord2f(0.0f, 0.0f); glVertex3f(-10.0f, -1.0f, -10.0f);
    glTexCoord2f(1.0f, 0.0f); glVertex3f(10.0f, -1.0f, -10.0f);
    glTexCoord2f(1.0f, 1.0f); glVertex3f(10.0f, -1.0f, 10.0f);
    glTexCoord2f(0.0f, 1.0f); glVertex3f(-10.0f, -1.0f, 10.0f);
    glEnd();
    glDisable(GL_TEXTURE_2D);
}

void drawSun() {
    glColor3f(0.8f, 0.8f, 0.8f);
    glEnable(GL_TEXTURE_2D);
    glBindTexture(GL_TEXTURE_2D, bulanTextureID);

    glBegin(GL_TRIANGLE_FAN);

    // Pusat dari lingkaran (Matahari)
    glTexCoord2f(0.5f, 0.5f); // Pusat tekstur
    glVertex3f(-3.0f, 4.0f, -10.0f);

    const int numSegments = 30;
    for (int i = 0; i <= numSegments; ++i) {
        float theta = i * (2.0f * 3.14159f / numSegments);
        float x = 2.0f * cos(theta);
        float y = 2.0f * sin(theta);

        // Mengatur koordinat tekstur untuk menutupi seluruh lingkaran
        float s = (cos(theta) * 0.5f) + 0.5f; // Mengatur koordinat tekstur S (x)
        float t = (sin(theta) * 0.5f) + 0.5f; // Mengatur koordinat tekstur T (y)

        glTexCoord2f(s, t);
        glVertex3f(x - 3.0f, y + 4.0f, -10.0f);
    }

    glEnd();

    glDisable(GL_TEXTURE_2D);
}



void drawStars() {
    glColor3f(1.0f, 1.0f, 1.0f); // White color
    glPointSize(2.0f);
    glBegin(GL_POINTS);
    // Draw small stars randomly in the sky
    for (int i = 0; i < 100; ++i) {
        float x = (float)(rand() % 200 - 100) / 10.0f; // Random x coordinate
        float y = (float)(rand() % 100 + 20) / 10.0f;  // Random y coordinate (above horizon)
        float z = (float)(rand() % 200 - 100) / 10.0f; // Random z coordinate
        glVertex3f(x, y, z);
    }
    glEnd();
}

void drawCactus(float x, float y, float z) {
    glEnable(GL_TEXTURE_2D);
    glBindTexture(GL_TEXTURE_2D, cactusTextureID);

    glPushMatrix();
    glTranslatef(x, y - 1.0f, z);

    // Main body of the cactus
    glBegin(GL_QUADS);

    // Front face
    glTexCoord2f(0.0f, 0.0f); glVertex3f(-0.1f, 0.0f, 0.1f);
    glTexCoord2f(1.0f, 0.0f); glVertex3f(0.1f, 0.0f, 0.1f);
    glTexCoord2f(1.0f, 1.0f); glVertex3f(0.1f, 1.0f, 0.1f);
    glTexCoord2f(0.0f, 1.0f); glVertex3f(-0.1f, 1.0f, 0.1f);

    // Back face
    glTexCoord2f(0.0f, 0.0f); glVertex3f(-0.1f, 0.0f, -0.1f);
    glTexCoord2f(1.0f, 0.0f); glVertex3f(0.1f, 0.0f, -0.1f);
    glTexCoord2f(1.0f, 1.0f); glVertex3f(0.1f, 1.0f, -0.1f);
    glTexCoord2f(0.0f, 1.0f); glVertex3f(-0.1f, 1.0f, -0.1f);

    // Left face
    glTexCoord2f(0.0f, 0.0f); glVertex3f(-0.1f, 0.0f, -0.1f);
    glTexCoord2f(1.0f, 0.0f); glVertex3f(-0.1f, 0.0f, 0.1f);
    glTexCoord2f(1.0f, 1.0f); glVertex3f(-0.1f, 1.0f, 0.1f);
    glTexCoord2f(0.0f, 1.0f); glVertex3f(-0.1f, 1.0f, -0.1f);

    // Right face
    glTexCoord2f(0.0f, 0.0f); glVertex3f(0.1f, 0.0f, -0.1f);
    glTexCoord2f(1.0f, 0.0f); glVertex3f(0.1f, 0.0f, 0.1f);
    glTexCoord2f(1.0f, 1.0f); glVertex3f(0.1f, 1.0f, 0.1f);
    glTexCoord2f(0.0f, 1.0f); glVertex3f(0.1f, 1.0f, -0.1f);

    glEnd();

    // Draw the top of the cactus
    glBegin(GL_TRIANGLES);

    // Front face
    glTexCoord2f(0.5f, 0.0f); glVertex3f(0.0f, 2.0f, 0.2f);
    glTexCoord2f(0.0f, 1.0f); glVertex3f(-0.2f, 2.0f, 0.2f);
    glTexCoord2f(1.0f, 1.0f); glVertex3f(0.2f, 2.0f, 0.2f);

    // Back face
    glTexCoord2f(0.5f, 0.0f); glVertex3f(0.0f, 2.0f, -0.2f);
    glTexCoord2f(0.0f, 1.0f); glVertex3f(-0.2f, 2.0f, -0.2f);
    glTexCoord2f(1.0f, 1.0f); glVertex3f(0.2f, 2.0f, -0.2f);

    glEnd();

    glPopMatrix();

    glDisable(GL_TEXTURE_2D);
}

void drawBlock(float x, float y, float z) {
    glPushMatrix();
    glTranslatef(x - 4.5f, y, z + 5.5f);

    // Enable texturing
    glEnable(GL_TEXTURE_2D);

    // Draw the front face with kepalaTextureID
    glBindTexture(GL_TEXTURE_2D, kepalaTextureID);
    glBegin(GL_QUADS);
    glTexCoord2f(0.0f, 0.0f); glVertex3f(-0.5f, 0.0f, 0.5f);
    glTexCoord2f(1.0f, 0.0f); glVertex3f(0.5f, 0.0f, 0.5f);
    glTexCoord2f(1.0f, 1.0f); glVertex3f(0.5f, 1.0f, 0.5f);
    glTexCoord2f(0.0f, 1.0f); glVertex3f(-0.5f, 1.0f, 0.5f);
    glEnd();

    // Draw the back face with badanTextureID
    glBindTexture(GL_TEXTURE_2D, badanTextureID);
    glBegin(GL_QUADS);
    glTexCoord2f(0.0f, 0.0f); glVertex3f(0.5f, 0.0f, -0.5f);
    glTexCoord2f(1.0f, 0.0f); glVertex3f(-0.5f, 0.0f, -0.5f);
    glTexCoord2f(1.0f, 1.0f); glVertex3f(-0.5f, 1.0f, -0.5f);
    glTexCoord2f(0.0f, 1.0f); glVertex3f(0.5f, 1.0f, -0.5f);
    glEnd();

    // Draw the left face with badanTextureID
    glBegin(GL_QUADS);
    glTexCoord2f(0.0f, 0.0f); glVertex3f(-0.5f, 0.0f, -0.5f);
    glTexCoord2f(1.0f, 0.0f); glVertex3f(-0.5f, 0.0f, 0.5f);
    glTexCoord2f(1.0f, 1.0f); glVertex3f(-0.5f, 1.0f, 0.5f);
    glTexCoord2f(0.0f, 1.0f); glVertex3f(-0.5f, 1.0f, -0.5f);
    glEnd();

    // Draw the right face with badanTextureID
    glBegin(GL_QUADS);
    glTexCoord2f(0.0f, 0.0f); glVertex3f(0.5f, 0.0f, 0.5f);
    glTexCoord2f(1.0f, 0.0f); glVertex3f(0.5f, 0.0f, -0.5f);
    glTexCoord2f(1.0f, 1.0f); glVertex3f(0.5f, 1.0f, -0.5f);
    glTexCoord2f(0.0f, 1.0f); glVertex3f(0.5f, 1.0f, 0.5f);
    glEnd();

    // Draw the top face with badanTextureID
    glBegin(GL_QUADS);
    glTexCoord2f(0.0f, 0.0f); glVertex3f(-0.5f, 1.0f, -0.5f);
    glTexCoord2f(1.0f, 0.0f); glVertex3f(0.5f, 1.0f, -0.5f);
    glTexCoord2f(1.0f, 1.0f); glVertex3f(0.5f, 1.0f, 0.5f);
    glTexCoord2f(0.0f, 1.0f); glVertex3f(-0.5f, 1.0f, 0.5f);
    glEnd();

    // Draw the bottom face with badanTextureID
    glBegin(GL_QUADS);
    glTexCoord2f(0.0f, 0.0f); glVertex3f(-0.5f, 0.0f, -0.5f);
    glTexCoord2f(1.0f, 0.0f); glVertex3f(0.5f, 0.0f, -0.5f);
    glTexCoord2f(1.0f, 1.0f); glVertex3f(0.5f, 0.0f, 0.5f);
    glTexCoord2f(0.0f, 1.0f); glVertex3f(-0.5f, 0.0f, 0.5f);
    glEnd();

    glPopMatrix();
    glDisable(GL_TEXTURE_2D);
}


void drawRectangularBlock(float length, float width, float height, float x, float y, float z) {
    glPushMatrix();
    glTranslatef(x, y, z);
    glEnable(GL_TEXTURE_2D);
    glBindTexture(GL_TEXTURE_2D, badanTextureID);

    // Menggambar balok persegi panjang
    glBegin(GL_QUADS);
    // Sisi depan
    glTexCoord2f(0.0f, 0.0f); glVertex3f(-length / 2.0f, 0.0f, width / 2.0f);
    glTexCoord2f(1.0f, 0.0f); glVertex3f(length / 2.0f, 0.0f, width / 2.0f);
    glTexCoord2f(1.0f, 1.0f); glVertex3f(length / 2.0f, height, width / 2.0f);
    glTexCoord2f(0.0f, 1.0f); glVertex3f(-length / 2.0f, height, width / 2.0f);

    // Sisi belakang
    glTexCoord2f(0.0f, 0.0f); glVertex3f(-length / 2.0f, 0.0f, -width / 2.0f);
    glTexCoord2f(1.0f, 0.0f); glVertex3f(length / 2.0f, 0.0f, -width / 2.0f);
    glTexCoord2f(1.0f, 1.0f); glVertex3f(length / 2.0f, height, -width / 2.0f);
    glTexCoord2f(0.0f, 1.0f); glVertex3f(-length / 2.0f, height, -width / 2.0f);

    // Sisi kiri
    glTexCoord2f(0.0f, 0.0f); glVertex3f(-length / 2.0f, 0.0f, -width / 2.0f);
    glTexCoord2f(1.0f, 0.0f); glVertex3f(-length / 2.0f, 0.0f, width / 2.0f);
    glTexCoord2f(1.0f, 1.0f); glVertex3f(-length / 2.0f, height, width / 2.0f);
    glTexCoord2f(0.0f, 1.0f); glVertex3f(-length / 2.0f, height, -width / 2.0f);

    // Sisi kanan
    glTexCoord2f(0.0f, 0.0f); glVertex3f(length / 2.0f, 0.0f, -width / 2.0f);
    glTexCoord2f(1.0f, 0.0f); glVertex3f(length / 2.0f, 0.0f, width / 2.0f);
    glTexCoord2f(1.0f, 1.0f); glVertex3f(length / 2.0f, height, width / 2.0f);
    glTexCoord2f(0.0f, 1.0f); glVertex3f(length / 2.0f, height, -width / 2.0f);

    // Sisi atas
    glTexCoord2f(0.0f, 0.0f); glVertex3f(-length / 2.0f, height, -width / 2.0f);
    glTexCoord2f(1.0f, 0.0f); glVertex3f(length / 2.0f, height, -width / 2.0f);
    glTexCoord2f(1.0f, 1.0f); glVertex3f(length / 2.0f, height, width / 2.0f);
    glTexCoord2f(0.0f, 1.0f); glVertex3f(-length / 2.0f, height, width / 2.0f);

    // Sisi bawah
    glTexCoord2f(0.0f, 0.0f); glVertex3f(-length / 2.0f, 0.0f, -width / 2.0f);
    glTexCoord2f(1.0f, 0.0f); glVertex3f(length / 2.0f, 0.0f, -width / 2.0f);
    glTexCoord2f(1.0f, 1.0f); glVertex3f(length / 2.0f, 0.0f, width / 2.0f);
    glTexCoord2f(0.0f, 1.0f); glVertex3f(-length / 2.0f, 0.0f, width / 2.0f);
    glEnd();

    glDisable(GL_TEXTURE_2D);
    glPopMatrix();
}

void drawSmallRock(float x, float y, float z) {
    glEnable(GL_TEXTURE_2D);
    glBindTexture(GL_TEXTURE_2D, sandTextureID);

    glPushMatrix();
    glTranslatef(x, y-0.8f, z);

    float size = 0.2f; // Ukuran batu kecil

    glBegin(GL_QUADS);

    // Front face
    glTexCoord2f(0.0f, 0.0f); glVertex3f(-size, -size, size);
    glTexCoord2f(1.0f, 0.0f); glVertex3f(size, -size, size);
    glTexCoord2f(1.0f, 1.0f); glVertex3f(size, size, size);
    glTexCoord2f(0.0f, 1.0f); glVertex3f(-size, size, size);

    // Back face
    glTexCoord2f(1.0f, 0.0f); glVertex3f(-size, -size, -size);
    glTexCoord2f(1.0f, 1.0f); glVertex3f(-size, size, -size);
    glTexCoord2f(0.0f, 1.0f); glVertex3f(size, size, -size);
    glTexCoord2f(0.0f, 0.0f); glVertex3f(size, -size, -size);

    // Top face
    glTexCoord2f(0.0f, 1.0f); glVertex3f(-size, size, -size);
    glTexCoord2f(0.0f, 0.0f); glVertex3f(-size, size, size);
    glTexCoord2f(1.0f, 0.0f); glVertex3f(size, size, size);
    glTexCoord2f(1.0f, 1.0f); glVertex3f(size, size, -size);

    // Bottom face
    glTexCoord2f(1.0f, 1.0f); glVertex3f(-size, -size, -size);
    glTexCoord2f(0.0f, 1.0f); glVertex3f(size, -size, -size);
    glTexCoord2f(0.0f, 0.0f); glVertex3f(size, -size, size);
    glTexCoord2f(1.0f, 0.0f); glVertex3f(-size, -size, size);

    // Right face
    glTexCoord2f(1.0f, 0.0f); glVertex3f(size, -size, -size);
    glTexCoord2f(1.0f, 1.0f); glVertex3f(size, size, -size);
    glTexCoord2f(0.0f, 1.0f); glVertex3f(size, size, size);
    glTexCoord2f(0.0f, 0.0f); glVertex3f(size, -size, size);

    // Left face
    glTexCoord2f(0.0f, 0.0f); glVertex3f(-size, -size, -size);
    glTexCoord2f(1.0f, 0.0f); glVertex3f(-size, -size, size);
    glTexCoord2f(1.0f, 1.0f); glVertex3f(-size, size, size);
    glTexCoord2f(0.0f, 1.0f); glVertex3f(-size, size, -size);

    glEnd();

    glPopMatrix();

    glDisable(GL_TEXTURE_2D);
}

void display() {
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
    glLoadIdentity();
    glTranslatef(0.0f, 0.0f, zoom);
    glRotatef(angleX, 1.0f, 0.0f, 0.0f);
    glRotatef(angleY, 0.0f, 1.0f, 0.0f);

    drawSun();

    // Draw sand ground
    drawSandGround();

    // Draw pyramids
    drawPyramidL(0.0f, 0.0f, 0.0f);
    drawPyramid(3.0f, 0.0f, -3.0f);
    drawPyramid(-3.0f, 0.0f, 3.0f);
    drawPyramidS(2.0f, 0.0f, 3.0f);
    drawPyramidS(0.5f, 0.0f, 3.0f);
    drawPyramidS(-1.0f, 0.0f, 3.0f);


    // Draw cactus
    drawCactus(-5.5f, 0.0f, -2.0f);
    drawCactus(-5.0f, 0.0f, -3.0f);
    drawCactus(5.0f, 0.0f, 3.0f);
    drawCactus(5.5f, 0.0f, 4.5f);
    drawCactus(5.5f, 0.0f, -4.5f);
    drawCactus(7.5f, 0.0f, -3.5f);
    drawCactus(-5.5f, 0.0f, -4.5f);
    drawCactus(-2.5f, 0.0f, -6.5f);

    // Draw small stars in the sky
    drawStars();

    // Draw Kuceng
    drawRectangularBlock(2.0f, 4.0f, 0.5f, -7.0f, -1.0f, 6.0f);
    drawRectangularBlock(0.5f, 4.0f, 0.5f, -6.24f, -1.0f, 7.0f);
    drawRectangularBlock(0.5f, 4.0f, 0.5f, -7.74f, -1.0f, 7.0f);
    drawBlock(-2.5f, -0.5f, 2.0f);

    // Draw Stone
    drawSmallRock(1.0f, 0.0f, -5.0f);
    drawSmallRock(3.0f, 0.0f, -7.0f);
    drawSmallRock(6.0f, 0.0f, 5.0f);
    drawSmallRock(8.0f, 0.0f, 5.0f);
    drawSmallRock(8.0f, 0.0f, 2.0f);

    glutSwapBuffers();
}



void reshape(int w, int h) {
    if (h == 0) h = 1;
    float aspect = (float)w / (float)h;
    glViewport(0, 0, w, h);
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluPerspective(45.0f, aspect, 0.1f, 100.0f);
    glMatrixMode(GL_MODELVIEW);
    glLoadIdentity();
}

void keyboard(unsigned char key, int x, int y) {
    switch (key) {
    case 'w':
        angleX -= 5.0f;
        break;
    case 's':
        angleX += 5.0f;
        break;
    case 'a':
        angleY -= 5.0f;
        break;
    case 'd':
        angleY += 5.0f;
        break;
    case '=': // Zoom in
        zoom += 0.5f;
        break;
    case '-': // Zoom out
        zoom -= 0.5f;
        break;
    }
    glutPostRedisplay();
}

void mouse(int button, int state, int x, int y) {
    if (button == GLUT_LEFT_BUTTON && state == GLUT_DOWN) {
        isDragging = true;
        lastMouseX = x;
        lastMouseY = y;
    } else if (button == GLUT_LEFT_BUTTON && state == GLUT_UP) {
        isDragging = false;
    }
}

void motion(int x, int y) {
    if (isDragging) {
        angleY += (x - lastMouseX) * 0.5f;
        angleX += (y - lastMouseY) * 0.5f;
        lastMouseX = x;
        lastMouseY = y;
        glutPostRedisplay();
    }
}
int main(int argc, char** argv) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB | GLUT_DEPTH);
    glutInitWindowSize(800, 600);
    glutCreateWindow("3D Pyramid and Sun");

    glEnable(GL_DEPTH_TEST);

    loadTexture();
    loadSandTexture();
    loadCactusTexture();
    loadKepalaTexture();
    loadBadanTexture();
    loadBulanTexture();

    glutDisplayFunc(display);
    glutReshapeFunc(reshape);
    glutKeyboardFunc(keyboard);
    glutMouseFunc(mouse);
    glutMotionFunc(motion);

    glutMainLoop();
    return 0;
}
