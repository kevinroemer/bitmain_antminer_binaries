int __fastcall X509_STORE_CTX_set_trust(int a1, int a2)
{
  return X509_STORE_CTX_purpose_inherit(a1, 0, 0, a2);
}
