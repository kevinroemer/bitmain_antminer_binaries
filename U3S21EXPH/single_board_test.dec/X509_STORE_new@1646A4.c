_DWORD *X509_STORE_new()
{
  _DWORD *v0; // r4
  _DWORD *v1; // r0
  int v2; // r0
  void *v4; // r0

  v0 = CRYPTO_malloc(72, (int)"x509_lu.c", 186);
  if ( !v0 )
  {
    return nullptr;
  }

  v0[1] = sk_new((int)x509_object_cmp);
  *v0 = 1;
  v1 = sk_new_null();
  v0[4] = 0;
  v0[2] = v1;
  v0[5] = 0;
  v2 = X509_VERIFY_PARAM_new();
  v0[3] = v2;
  if ( !v2 )
  {
    return nullptr;
  }

  v0[6] = 0;
  v0[7] = 0;
  v0[8] = 0;
  v0[9] = 0;
  v0[10] = 0;
  v0[11] = 0;
  v0[12] = 0;
  v0[13] = 0;
  v0[14] = 0;
  if ( CRYPTO_new_ex_data(4, (int)v0, (int)(v0 + 15)) )
  {
    v0[17] = 1;
  }
  else
  {
    sk_free((_DWORD *)v0[1]);
    v4 = v0;
    v0 = nullptr;
    CRYPTO_free(v4);
  }

  return v0;
}
