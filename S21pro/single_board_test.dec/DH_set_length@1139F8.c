int __fastcall DH_set_length(int a1, int a2)
{
  *(_DWORD *)(a1 + 16) = a2;
  return 1;
}
