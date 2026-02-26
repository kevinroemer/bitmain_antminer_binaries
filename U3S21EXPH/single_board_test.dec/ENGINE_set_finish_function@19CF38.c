int __fastcall ENGINE_set_finish_function(int a1, int a2)
{
  *(_DWORD *)(a1 + 60) = a2;
  return 1;
}
