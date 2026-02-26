int __fastcall update_1(int a1, char *a2, size_t a3)
{
  return SHA1_Update(*(int **)(a1 + 12), a2, a3);
}
