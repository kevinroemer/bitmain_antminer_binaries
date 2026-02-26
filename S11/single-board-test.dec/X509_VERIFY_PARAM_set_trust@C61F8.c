int __fastcall X509_VERIFY_PARAM_set_trust(int a1, int a2)
{
  return X509_TRUST_set((_DWORD *)(a1 + 20), a2);
}
