#include <stdio.h>

int main()
{
    int answer;
    int score = 0;

    printf("\n===== ECOTRACK =====\n");
    printf("Enter 1 for YES and 0 for NO.\n");

    printf("\n1. Did you save water while brushing? ");
    scanf("%d", &answer);
    if(answer == 1)
        score++;

    printf("\n2. Did you switch off lights when leaving a room? ");
    scanf("%d", &answer);
    if(answer == 1)
        score++;

    printf("\n3. Did you avoid plastic bags today? ");
    scanf("%d", &answer);
    if(answer == 1)
        score++;

    printf("\n4. Did you use public transport, cycle or walk? ");
    scanf("%d", &answer);
    if(answer == 1)
        score++;

    printf("\n5. Did you avoid wasting food? ");
    scanf("%d", &answer);
    if(answer == 1)
        score++;

    printf("\n6. Did you use a reusable water bottle? ");
    scanf("%d", &answer);
    if(answer == 1)
        score++;

    printf("\n7. Did you put waste in the correct dustbin? ");
    scanf("%d", &answer);
    if(answer == 1)
        score++;

    printf("\n8. Did you avoid wasting electricity? ");
    scanf("%d", &answer);
    if(answer == 1)
        score++;

    printf("\n9. Did you reuse or recycle materials? ");
    scanf("%d", &answer);
    if(answer == 1)
        score++;

    printf("\n10. Did you take care of a plant? ");
    scanf("%d", &answer);
    if(answer == 1)
        score++;

    printf("\nYour Eco Score: %d out of 10\n", score);

    if(score >= 8)
        printf("Eco Champion!\n");
    else if(score >= 5)
        printf("Green Star!\n");
    else
        printf("Keep Improving!\n");

    printf("Thank you for using EcoTrack!\n");

    return 0;
}
