void *__fastcall a2i_IPADDRESS_NC(const char *a1)
{
  char *v2; // r5
  const char *v3; // r0
  char *v4; // r4
  int v5; // r5
  int v6; // r7
  const char *v7; // r5
  int v8; // r3
  int v9; // r9
  int v10; // r6
  char *v11; // r5
  _DWORD *v12; // r10
  int v13; // r5
  void *v14; // r4
  char *v15; // r0
  int v17; // r0
  void *v18; // r0
  char v19; // r2
  char v20; // r1
  char v21; // lr
  unsigned int v22; // [sp+8h] [bp-40h] BYREF
  unsigned int v23; // [sp+10h] [bp-38h] BYREF
  unsigned int v24; // [sp+18h] [bp-30h] BYREF
  unsigned int v25; // [sp+20h] [bp-28h] BYREF
  _DWORD v26[8]; // [sp+28h] [bp-20h] BYREF

  v2 = strchr(a1, 47);
  if ( !v2 )
  {
    return nullptr;
  }

  v3 = BUF_strdup(a1);
  v4 = (char *)v3;
  if ( !v3 )
  {
    return nullptr;
  }

  v5 = v2 - a1;
  v6 = 0;
  v3[v5] = 0;
  v7 = &v3[v5];
  if ( strchr(v3, 58) )
  {
    if ( ipv6_from_asc(v26, v4) )
    {
      v8 = 4;
      v9 = 1;
      v10 = 16;
      goto LABEL_x2FA;
    }

LABEL_x342:
    v15 = v4;
    v14 = nullptr;
    CRYPTO_free(v15);
    return v14;
  }

  if ( _isoc99_sscanf(v4, "%d.%d.%d.%d", &v22, &v23, &v24, &v25) != 4
    || v22 > 255
    || v23 >= 256
    || v24 >= 256
    || v25 >= 256 )
  {
    goto LABEL_x342;
  }

  v8 = 1;
  v9 = 0;
  v10 = 4;
  v6 = 1;
  LOBYTE(v26[0]) = v22;
  BYTE1(v26[0]) = v23;
  BYTE2(v26[0]) = v24;
  HIBYTE(v26[0]) = v25;

LABEL_x2FA:
  v11 = (char *)(v7 + 1);
  v12 = &v26[v8];
  if ( strchr(v11, 58) )
  {
    if ( !ipv6_from_asc(v12, v11) )
    {
      CRYPTO_free(v4);
      return nullptr;
    }

    v13 = 16;
  }

  else if ( _isoc99_sscanf(v11, "%d.%d.%d.%d", &v22, &v23, &v24, &v25) == 4
         && v22 <= 255
         && (v19 = v23, v23 < 256)
         && (v20 = v24, v24 < 256)
         && (v21 = v25, v25 < 256) )
  {
    v6 = v9;
    v13 = 4;
    *(_BYTE *)v12 = v22;
    *((_BYTE *)v12 + 1) = v19;
    *((_BYTE *)v12 + 2) = v20;
    *((_BYTE *)v12 + 3) = v21;
  }
  else
  {
    v6 = 1;
    v13 = 0;
  }

  CRYPTO_free(v4);
  if ( v6 )
  {
    return nullptr;
  }

  v17 = ASN1_OCTET_STRING_new();
  v14 = (void *)v17;
  if ( !v17 )
  {
    return nullptr;
  }

  if ( !ASN1_OCTET_STRING_set(v17, v26, v10 + v13) )
  {
    v18 = v14;
    v14 = nullptr;
    ASN1_OCTET_STRING_free(v18);
  }

  return v14;
}
