int __fastcall ENGINE_set_digests(int a1, int a2)
{
  *(_DWORD *)(a1 + 40) = a2;
  return 1;
}
