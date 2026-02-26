int __fastcall final256(int a1, _BYTE *a2)
{
  return SHA256_Final(a2, *(int **)(a1 + 12));
}
