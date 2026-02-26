_DWORD *__fastcall EVP_PKEY_asn1_new(int a1, int a2, const char *a3, const char *a4)
{
  _BYTE *v8; // r0
  _DWORD *v9; // r4
  _BYTE *v10; // r0
  _BYTE *v11; // r0
  void *v13; // r0
  void *v14; // r0
  void *v15; // r0

  v8 = CRYPTO_malloc(108, (int)"ameth_lib.c", 289);
  v9 = v8;
  if ( !v8 )
  {
    return nullptr;
  }

  memset(v8, 0, 108u);
  *v9 = a1;
  v9[2] = a2 | 2;
  v9[1] = a1;
  if ( !a4 )
  {
    v9[4] = 0;
    if ( a3 )
    {
      goto LABEL_xB016;
    }

LABEL_xB058:
    v9[3] = a3;
    goto LABEL_xB020;
  }

  v10 = BUF_strdup(a4);
  v9[4] = v10;
  if ( !v10 )
  {
    goto LABEL_xB060;
  }

  if ( !a3 )
  {
    goto LABEL_xB058;
  }

LABEL_xB016:
  v11 = BUF_strdup(a3);
  v9[3] = v11;
  if ( v11 )
  {
LABEL_xB020:
    v9[5] = 0;
    v9[6] = 0;
    v9[7] = 0;
    v9[8] = 0;
    v9[9] = 0;
    v9[10] = 0;
    v9[11] = 0;
    v9[24] = 0;
    v9[23] = 0;
    v9[25] = 0;
    v9[26] = 0;
    v9[12] = 0;
    v9[13] = 0;
    v9[14] = 0;
    v9[15] = 0;
    v9[16] = 0;
    v9[17] = 0;
    v9[18] = 0;
    v9[19] = 0;
    v9[21] = 0;
    v9[22] = 0;
    return v9;
  }

LABEL_xB060:
  if ( (v9[2] & 2) == 0 )
  {
    return nullptr;
  }

  v13 = (void *)v9[3];
  if ( v13 )
  {
    CRYPTO_free(v13);
  }

  v14 = (void *)v9[4];
  if ( v14 )
  {
    CRYPTO_free(v14);
  }

  v15 = v9;
  v9 = nullptr;
  CRYPTO_free(v15);
  return v9;
}
