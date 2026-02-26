int __fastcall X509_VERIFY_PARAM_set_purpose(int a1)
{
  return X509_PURPOSE_set(a1 + 16);
}
