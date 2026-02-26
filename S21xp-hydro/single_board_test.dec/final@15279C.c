int __fastcall final(int a1, int a2)
{
  return MD5_Final(a2, *(_DWORD *)(a1 + 12));
}
