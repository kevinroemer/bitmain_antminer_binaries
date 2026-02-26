bool __fastcall X509_VERIFY_PARAM_set1_name(void **a1, const char *a2)
{
  void *v3; // r0
  _BYTE *v5; // r0

  v3 = *a1;
  if ( v3 )
  {
    CRYPTO_free(v3);
  }

  v5 = BUF_strdup(a2);
  *a1 = v5;
  return v5 != nullptr;
}
