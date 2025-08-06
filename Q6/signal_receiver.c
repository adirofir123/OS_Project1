#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <signal.h>

volatile sig_atomic_t received_value = 0;
volatile sig_atomic_t bit_count = 0;

void handle_sigusr1(int sig) {
    received_value <<= 1;
    bit_count++;
}

void handle_sigusr2(int sig) {
    received_value <<= 1;
    received_value |= 1;
    bit_count++;
}

int main() {
    printf("My PID is %d\n", getpid());
    fflush(stdout);

    struct sigaction sa0 = {0}, sa1 = {0};
    sa0.sa_handler = handle_sigusr1;
    sa1.sa_handler = handle_sigusr2;

    sigemptyset(&sa0.sa_mask);
    sigemptyset(&sa1.sa_mask);

    sa0.sa_flags = 0;
    sa1.sa_flags = 0;

    sigaction(SIGUSR1, &sa0, NULL);
    sigaction(SIGUSR2, &sa1, NULL);

    while (1) {
        pause();

        if (bit_count == 8) {
            printf("Received %d\n", received_value);
            fflush(stdout);
            received_value = 0;
            bit_count = 0;
        }
    }

    return 0;
}
