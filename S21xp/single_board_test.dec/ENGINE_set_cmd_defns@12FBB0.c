int __fastcall ENGINE_set_cmd_defns(int a1, int a2)
{
  *(_DWORD *)(a1 + 72) = a2;
  return 1;
}
