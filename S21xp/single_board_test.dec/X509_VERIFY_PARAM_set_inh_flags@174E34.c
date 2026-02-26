int __fastcall X509_VERIFY_PARAM_set_inh_flags(int a1, int a2)
{
  *(_DWORD *)(a1 + 8) = a2;
  return 1;
}
