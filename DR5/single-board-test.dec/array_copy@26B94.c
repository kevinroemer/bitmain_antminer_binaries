void *__fastcall array_copy(int a1, int a2, int a3, int a4, size_t n)
{
  return memcpy((void *)(a1 + 4 * a2), (const void *)(a3 + 4 * a4), 4 * n);
}
