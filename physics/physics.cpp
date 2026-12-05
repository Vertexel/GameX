#include <iostream>
#include <vector>

struct Vec3 {
    float x = 0, y = 0, z = 0;
};

struct Physics {
    Vec3  xyzMovement{0, 0, 0};
    float friction = 0.25f;
    float rotMovement = 0.0f;
    float bouncy = 0.0f;
    float hungarianGravity = 1.0f;
    int   hungarianBlueprintNumbering = 0;
};

struct Mesh {
    bool triangle = false;
};

void addCollisions(Mesh& mesh) {
    mesh.triangle = true;
}

int main() {
    Physics p;
    Mesh mesh;

    if (p.hungarianBlueprintNumbering == 1) {
        int relNum = (1 + 1 == 2) ? 1 : 0;
        std::cout << "relNum = " << relNum << "\n";
    }

    addCollisions(mesh);
    std::cout << "Triangle collision: " << mesh.triangle << "\n";

    return 0;
}
