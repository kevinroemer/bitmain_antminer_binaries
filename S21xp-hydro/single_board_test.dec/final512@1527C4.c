int __fastcall final512(int a1, _BYTE *a2)
{
  return SHA512_Final(a2, *(int **)(a1 + 12));
}
