int __fastcall BN_set_flags(int result, int a2)
{
  *(_DWORD *)(result + 16) |= a2;
  return result;
}
