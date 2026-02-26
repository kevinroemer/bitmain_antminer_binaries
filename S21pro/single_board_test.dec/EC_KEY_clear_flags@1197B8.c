int __fastcall EC_KEY_clear_flags(int result, int a2)
{
  *(_DWORD *)(result + 36) &= ~a2;
  return result;
}
