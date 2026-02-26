int __fastcall DH_set_flags(int result, int a2)
{
  *(_DWORD *)(result + 28) |= a2;
  return result;
}
