int __fastcall BIO_clear_flags(int result, int a2)
{
  *(_DWORD *)(result + 24) &= ~a2;
  return result;
}
