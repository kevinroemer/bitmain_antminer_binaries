int __fastcall ENGINE_set_ciphers(int a1, int a2)
{
  *(_DWORD *)(a1 + 28) = a2;
  return 1;
}
