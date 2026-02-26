int __fastcall ENGINE_set_pkey_meths(int a1, int a2)
{
  *(_DWORD *)(a1 + 36) = a2;
  return 1;
}
