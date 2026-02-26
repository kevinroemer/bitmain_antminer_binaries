int __fastcall ENGINE_set_ctrl_function(int a1, int a2)
{
  *(_DWORD *)(a1 + 64) = a2;
  return 1;
}
