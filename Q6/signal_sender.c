#include <stdio.h>
#include <stdlib.h>
#include <signal.h>
#include <unistd.h>

int main() {
    pid_t receiver_pid;
    int message;

    printf("Enter receiver PID: ");
    scanf("%d", &receiver_pid);

    printf("Enter message (0-255): ");
    scanf("%d", &message);

    if (message < 0 || message > 255) {
        printf("Invalid message. Must be between 0 and 255.\n");
        exit(1);
    }

    // Send bits from most significant bit (MSB) to least significant bit (LSB)
    for (int i = 7; i >= 0; i--) {
        int bit = (message >> i) & 1;

        if (bit == 0) {
            kill(receiver_pid, SIGUSR1);
        } else {
            kill(receiver_pid, SIGUSR2);
        }

        // Small delay to make sure signals are processed properly
        usleep(1000); // 1000 microseconds = 1 millisecond
    }

    return 0;
}
