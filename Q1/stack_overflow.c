// stack_overflow.c
void crash() {
    crash(); // infinite recursion
}

int main() {
    crash();
    return 0;
}
