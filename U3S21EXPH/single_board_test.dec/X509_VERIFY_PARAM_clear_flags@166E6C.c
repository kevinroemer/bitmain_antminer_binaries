int __fastcall X509_VERIFY_PARAM_clear_flags(int a1, int a2)
{
  *(_DWORD *)(a1 + 12) &= ~a2;
  return 1;
}
