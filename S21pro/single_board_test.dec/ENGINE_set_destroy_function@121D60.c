int __fastcall ENGINE_set_destroy_function(int a1, int a2)
{
  *(_DWORD *)(a1 + 44) = a2;
  return 1;
}
