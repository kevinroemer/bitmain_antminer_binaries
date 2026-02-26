int __fastcall gost_imit_copy(int a1, int a2)
{
  memcpy(*(void **)(a1 + 12), *(const void **)(a2 + 12), 4160u);
  return 1;
}
