int __fastcall RSA_clear_flags(int result, int a2)
{
  *(_DWORD *)(result + 64) &= ~a2;
  return result;
}
