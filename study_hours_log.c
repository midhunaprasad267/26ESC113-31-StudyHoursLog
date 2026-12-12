
#include <stdio.h>
#include <string.h>

int main()
{
    char subject[50][50];
    char date[50][11];
    float hours[50];

    int count = 0;
    int choice, i, j, found, alreadyShown;
    float total;
    char search[50];

    do
    {
        printf("\n--- STUDY HOURS LOG ---\n");
        printf("1. Add Entry\n");
        printf("2. View All Entries\n");
        printf("3. Search by Subject\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:

                if(count == 50)
                {
                    printf("Log is full!\n");
                }
                else
                {
                    printf("Enter subject name: ");
                    scanf(" %[^\n]", subject[count]);

                    printf("Enter date (DD-MM-YYYY): ");
                    scanf("%10s", date[count]);

                    printf("Enter study hours (0-24): ");
                    scanf("%f", &hours[count]);

                    // Validate study hours
                    while(hours[count] < 0 || hours[count] > 24)
                    {
                        printf("Invalid hours! Enter between 0 and 24: ");
                        scanf("%f", &hours[count]);
                    }

                    count++;

                    printf("Entry added successfully!\n");
                }
                break;

            case 2:

                if(count == 0)
                {
                    printf("No entries available.\n");
                }
                else
                {
                    printf("\n--- ALL STUDY ENTRIES ---\n");
                    printf("S.No.  Subject  Date  Hours\n");

                    for(i = 0; i < count; i++)
                    {
                        printf("%d  %s  %s  %.2f\n",
                               i + 1, subject[i],
                               date[i], hours[i]);
                    }

                    // Calculate total hours per subject
                    printf("\n--- TOTAL HOURS PER SUBJECT ---\n");

                    for(i = 0; i < count; i++)
                    {
                        alreadyShown = 0;

                        // Check whether subject was already displayed
                        for(j = 0; j < i; j++)
                        {
                            if(strcmp(subject[i], subject[j]) == 0)
                            {
                                alreadyShown = 1;
                                break;
                            }
                        }

                        if(alreadyShown == 0)
                        {
                            total = 0;

                            for(j = 0; j < count; j++)
                            {
                                if(strcmp(subject[i], subject[j]) == 0)
                                {
                                    total = total + hours[j];
                                }
                            }

                            printf("%s : %.2f hours\n",
                                   subject[i], total);
                        }
                    }
                }
                break;

            case 3:

                printf("Enter subject to search: ");
                scanf(" %[^\n]", search);

                found = 0;

                for(i = 0; i < count; i++)
                {
                    if(strcmp(subject[i], search) == 0)
                    {
                        printf("\nS.No.: %d\n", i + 1);
                        printf("Subject: %s\n", subject[i]);
                        printf("Date: %s\n", date[i]);
                        printf("Hours: %.2f\n", hours[i]);

                        found = 1;
                    }
                }

                if(found == 0)
                {
                    printf("No matching entry found.\n");
                }
                break;

            case 4:

                printf("Exiting program.\n");
                break;

            default:

                printf("Invalid choice!\n");
        }

    } while(choice != 4);

    return 0;
}
