_DWORD *__fastcall ASN1_UTCTIME_adj(_DWORD *a1, int a2, int a3, int a4)
{
  _DWORD *v4; // r4
  int v7; // r8
  int v8; // r0
  _DWORD *v9; // r5
  bool v10; // zf
  int v11; // r6
  _BYTE *v12; // r7
  void *v13; // r0
  _DWORD *v15; // r0
  int v16; // [sp+1Ch] [bp-34h] BYREF
  _BYTE v17[44]; // [sp+24h] [bp-2Ch] BYREF

  v4 = a1;
  v16 = a2;
  if ( a1 )
  {
    v7 = 0;
  }
  else
  {
    v4 = ASN1_STRING_type_new(23);
    if ( !v4 )
    {
      return nullptr;
    }

    v7 = 1;
  }

  v8 = OPENSSL_gmtime(&v16, v17);
  v9 = (_DWORD *)v8;
  if ( !v8 )
  {
    goto LABEL_x5868;
  }

  v10 = a3 == 0;
  if ( !a3 )
  {
    v10 = a4 == 0;
  }

  if ( !v10 && !OPENSSL_gmtime_adj(v8, a3, a4) )
  {
    if ( v7 )
    {
      goto LABEL_x5878;
    }

    return nullptr;
  }

  v11 = v9[5];
  if ( (unsigned int)(v11 - 50) > 99 )
  {
LABEL_x5868:
    if ( v7 )
    {
LABEL_x5878:
      v15 = v4;
      v4 = nullptr;
      ASN1_STRING_free(v15);
      return v4;
    }

    return nullptr;
  }

  v12 = (_BYTE *)v4[2];
  if ( v12 && *v4 > 19u )
  {
    goto LABEL_x580C;
  }

  v12 = CRYPTO_malloc(20, (int)"a_utctm.c", 264);
  if ( !v12 )
  {
    ERR_put_error(13, 218, 65, (int)"a_utctm.c", 266);
    goto LABEL_x5868;
  }

  v13 = (void *)v4[2];
  if ( v13 )
  {
    CRYPTO_free(v13);
  }

  v11 = v9[5];
  v4[2] = v12;

LABEL_x580C:
  BIO_snprintf(v12, 20u, "%02d%02d%02d%02d%02d%02dZ", v11 % 100, v9[4] + 1, v9[3], v9[2], v9[1], *v9);
  *v4 = strlen(v12);
  v4[1] = 23;
  return v4;
}
