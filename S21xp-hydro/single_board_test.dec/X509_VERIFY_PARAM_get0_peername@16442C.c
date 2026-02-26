int __fastcall X509_VERIFY_PARAM_get0_peername(int a1)
{
  return *(_DWORD *)(*(_DWORD *)(a1 + 32) + 8);
}
