int __fastcall ENGINE_set_init_function(int a1, int a2)
{
  *(_DWORD *)(a1 + 56) = a2;
  return 1;
}
