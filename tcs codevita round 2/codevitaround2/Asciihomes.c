#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char** basicHouse(int wid, int height, int *outSize) {
    int roof = wid / 2;
    int total = roof + (height - 1) + 1;
    char **basicH = (char**)malloc(total * sizeof(char*));

    int idx = 0;

    for (int i = 0; i < roof; i++) {
        int l = roof - 1 - i;
        int mid = 2 * i;
        char *line = (char*)malloc((wid + 1) * sizeof(char));
        memset(line, ' ', wid);
        line[l] = '/';
        line[l + mid + 1] = '\\';
        line[wid] = '\0';
        basicH[idx++] = line;
    }

    for (int i = 0; i < height - 1; i++) {
        char *line = (char*)malloc((wid + 1) * sizeof(char));
        line[0] = '@';
        memset(line + 1, ' ', wid - 2);
        line[wid - 1] = '&';
        line[wid] = '\0';
        basicH[idx++] = line;
    }

    char *floorLine = (char*)malloc((wid + 1) * sizeof(char));
    memset(floorLine, '#', wid);
    floorLine[wid] = '\0';
    basicH[idx++] = floorLine;

    *outSize = idx;
    return basicH;
}

char** changeUp(char **basic_house, int rows, int wid, int *outSize) {
    int roof = wid / 2;
    int height = rows - roof;

    int total = rows;
    char **house = (char**)malloc(total * sizeof(char*));
    int idx = 0;

    char *floorLine = (char*)malloc((wid + 1) * sizeof(char));
    memset(floorLine, '#', wid);
    floorLine[wid] = '\0';
    house[idx++] = floorLine;

    for (int i = 0; i < height - 1; i++) {
        char *line = (char*)malloc((wid + 1));
        line[0] = '@';
        memset(line + 1, ' ', wid - 2);
        line[wid - 1] = '&';
        line[wid] = '\0';
        house[idx++] = line;
    }

    for (int i = roof - 1; i >= 0; i--) {
        int l = roof - 1 - i;
        int mid = 2 * i;
        char *line = (char*)malloc((wid + 1));
        memset(line, ' ', wid);
        line[l] = '\\';
        line[l + mid + 1] = '/';
        line[wid] = '\0';
        house[idx++] = line;
    }

    *outSize = idx;
    return house;
}

char** changeDown(char **basic_house, int rows, int wid, int *outSize) {
    return changeUp(basic_house, rows, wid, outSize);
}

char** changeLeftRight(char **basic_house, int rows, int wid, int *outSize) {
    char **res = (char**)malloc(rows * sizeof(char*));
    for (int i = 0; i < rows; i++) {
        res[i] = strdup(basic_house[i]);
        for (int j = 0; j < wid; j++) {
            if (res[i][j] == '@') res[i][j] = '&';
            else if (res[i][j] == '&') res[i][j] = '@';
        }
    }
    *outSize = rows;
    return res;
}

int main() {
    char input[10000];
    fgets(input, sizeof(input), stdin);

    char *token = strtok(input, " ");
    char *housesList[1000];
    int houseCount = 0;

    while (token != NULL) {
        housesList[houseCount++] = token;
        token = strtok(NULL, " ");
    }

    char ***houses = (char***)malloc(houseCount * sizeof(char**));
    int sizes[1000];
    int widths[1000];

    for (int i = 0; i < houseCount; i++) {
        int wid = 0, height = 0;
        char x, d;

        sscanf(housesList[i], "%d%c%d%c", &wid, &x, &height, &d);

        int rows;
        char **basic = basicHouse(wid, height, &rows);
        widths[i] = wid;

        if (d == 'U') {
            houses[i] = changeUp(basic, rows, wid, &sizes[i]);
        } else if (d == 'D') {
            houses[i] = changeDown(basic, rows, wid, &sizes[i]);
        } else if (d == 'L' || d == 'R') {
            houses[i] = changeLeftRight(basic, rows, wid, &sizes[i]);
        } else {
            houses[i] = basic;
            sizes[i] = rows;
        }
    }

    int maxh = 0;
    for (int i = 0; i < houseCount; i++) {
        if (sizes[i] > maxh) maxh = sizes[i];
    }

    for (int i = 0; i < houseCount; i++) {
        int diff = maxh - sizes[i];
        if (diff > 0) {
            char **newArr = (char**)malloc(maxh * sizeof(char*));

            for (int p = 0; p < diff; p++) {
                newArr[p] = (char*)malloc(widths[i] + 1);
                memset(newArr[p], ' ', widths[i]);
                newArr[p][widths[i]] = '\0';
            }

            for (int p = 0; p < sizes[i]; p++)
                newArr[p + diff] = houses[i][p];

            houses[i] = newArr;
        }
    }

    for (int r = 0; r < maxh; r++) {
        for (int h = 0; h < houseCount; h++) {
            printf("%s", houses[h][r]);
        }
        printf("\n");
    }

    return 0;
}
