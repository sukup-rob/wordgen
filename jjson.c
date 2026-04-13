#include <stdio.h>
#include <stdlib.h>

int main() {
    // Read JSON file
    FILE *file = fopen("example.json", "r");
    if (!file) {
        fprintf(stderr, "Failed to open file\n");
        return 1;
    }

    // Parse JSON data
    json_t *root = json_loads(file);
    if (root == NULL) {
        // Print error message
        fprintf(stderr, "Failed to parse JSON data\n");
        return 1;
    }

    // Print out JSON structure and values
    json_dump(root, stdout, 2);

    // Clean up JSON state
    json_decref(root);

    return 0;
}