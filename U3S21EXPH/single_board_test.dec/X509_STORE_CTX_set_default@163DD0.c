int __fastcall X509_STORE_CTX_set_default(int a1, int a2)
{
  int result; // r0

  result = X509_VERIFY_PARAM_lookup(a2);
  if ( result )
  {
    return X509_VERIFY_PARAM_inherit(*(_DWORD *)(a1 + 20), result);
  }

  return result;
}
