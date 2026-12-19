static int cr_use(int *p) { return *p; }
int main() {
  int *p = nullptr;
  return cr_use(p);
}

// pr-only change
