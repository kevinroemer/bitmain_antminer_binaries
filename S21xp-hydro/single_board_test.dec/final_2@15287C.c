int __fastcall final_2(int a1, _BYTE *a2)
{
  return SHA1_Final(a2, *(_DWORD *)(a1 + 12));
}
