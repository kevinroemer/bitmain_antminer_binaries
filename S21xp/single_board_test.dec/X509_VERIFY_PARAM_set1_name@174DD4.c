bool __fastcall X509_VERIFY_PARAM_set1_name(void **a1, char *a2)
{
  char *v4; // r0

  CRYPTO_free(*a1);
  v4 = CRYPTO_strdup(a2);
  *a1 = v4;
  return v4 != nullptr;
}
