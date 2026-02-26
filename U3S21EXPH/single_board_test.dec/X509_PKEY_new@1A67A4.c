_DWORD *X509_PKEY_new()
{
  _BYTE *v0; // r0
  _DWORD *v1; // r4
  int v2; // r0
  _DWORD *v3; // r0

  v0 = CRYPTO_malloc(52, (int)"x_pkey.c", 109);
  v1 = v0;
  if ( v0 )
  {
    *(_DWORD *)v0 = 0;
    v2 = X509_ALGOR_new();
    v1[1] = v2;
    if ( v2 && (v3 = ASN1_STRING_type_new(4), (v1[2] = v3) != 0) )
    {
      v1[3] = 0;
      v1[4] = 0;
      v1[5] = 0;
      v1[6] = 0;
      v1[7] = 0;
      memset(v1 + 8, 0, 16u);
      v1[12] = 1;
    }
    else
    {
      return nullptr;
    }
  }
  else
  {
    ERR_put_error(13, 173, 65, (int)"x_pkey.c", 109);
  }

  return v1;
}
