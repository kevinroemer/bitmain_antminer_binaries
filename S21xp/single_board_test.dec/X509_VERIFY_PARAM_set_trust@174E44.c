int __fastcall X509_VERIFY_PARAM_set_trust(int a1)
{
  return X509_TRUST_set(a1 + 20);
}
