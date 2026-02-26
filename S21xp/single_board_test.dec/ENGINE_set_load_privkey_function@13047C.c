int __fastcall ENGINE_set_load_privkey_function(int a1, int a2)
{
  *(_DWORD *)(a1 + 60) = a2;
  return 1;
}
