#include <stdio.h>

int main() {
    int score;

    while (1) {
        printf("Enter the NFL score (Enter 1 to stop): ");
        scanf("%d", &score);

        if (score <= 1) {
            printf("Program terminated.\n");
            break;
        }

        printf("Possible combinations of scoring plays if a team's score is %d:\n", score);

        // Iterate through all possible combinations
        for (int td2 = 0; td2 * 8 <= score; td2++) {               // TD + 2-pt (8)
            for (int td1 = 0; td1 * 7 + td2 * 8 <= score; td1++) { // TD + 1-pt (7)
                for (int td = 0; td * 6 + td1 * 7 + td2 * 8 <= score; td++) { // plain TD (6)
                    for (int fg = 0; fg * 3 + td * 6 + td1 * 7 + td2 * 8 <= score; fg++) { // FG (3)
                        for (int safety = 0; safety * 2 + fg * 3 + td * 6 + td1 * 7 + td2 * 8 <= score; safety++) { // safety (2)
                            int total = td2 * 8 + td1 * 7 + td * 6 + fg * 3 + safety * 2;
                            if (total == score) {
                                printf("%d TD + 2pt, %d TD + FG, %d TD, %d 3pt FG, %d Safety\n",
                                       td2, td1, td, fg, safety);
                            }
                        }
                    }
                }
            }
        }
        printf("\n");
    }

    return 0;
}
