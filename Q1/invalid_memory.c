// invalid_memory.c
int main() {
    int *ptr = (int*)0xdeadbeef; // invalid memory address
    *ptr = 42; // write to it
    return 0;
}
