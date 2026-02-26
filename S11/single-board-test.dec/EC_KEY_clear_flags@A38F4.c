int __fastcall EC_KEY_clear_flags(int result, int a2)
{
  *(_DWORD *)(result + 28) &= ~a2;
  return result;
}
