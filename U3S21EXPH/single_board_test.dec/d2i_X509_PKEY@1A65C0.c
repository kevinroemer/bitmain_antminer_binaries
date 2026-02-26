int *__fastcall d2i_X509_PKEY(int **a1, int *a2, int a3)
{
  char *v3; // r3
  int *v6; // r4
  int v7; // r2
  __int16 v8; // r2
  int v9; // r3
  int v11; // r0
  _DWORD *v12; // r0
  _DWORD *v13; // r0
  void *v14; // r0
  int *v15; // r0
  char *v16; // r3
  int v17; // r0
  char *v18; // r0
  char *v19; // r0
  int cipherbyname; // r0
  _DWORD *v21; // r3
  int v22; // r3
  int *v23; // r0
  int v24; // r0
  _DWORD *v25; // r0
  int v26; // [sp+Ch] [bp-38h] BYREF
  char *v27[2]; // [sp+14h] [bp-30h] BYREF
  int v28; // [sp+1Ch] [bp-28h]
  int v29; // [sp+2Ch] [bp-18h]
  int v30; // [sp+30h] [bp-14h]
  char *v31; // [sp+34h] [bp-10h]
  int *v32; // [sp+38h] [bp-Ch]
  int v33; // [sp+3Ch] [bp-8h]

  v3 = (char *)*a2;
  v32 = a2;
  v26 = a3;
  v31 = v3;
  v28 = 58;
  if ( !a1 || (v6 = *a1) == nullptr )
  {
    v23 = (int *)CRYPTO_malloc(52, (int)"x_pkey.c", 109);
    v6 = v23;
    if ( v23 )
    {
      *v23 = 0;
      v24 = X509_ALGOR_new();
      v6[1] = v24;
      if ( v24 )
      {
        v25 = ASN1_STRING_type_new(4);
        v6[2] = (int)v25;
        if ( v25 )
        {
          v6[3] = 0;
          v6[4] = 0;
          v6[5] = 0;
          v6[6] = 0;
          v6[7] = 0;
          memset(v6 + 8, 0, 16u);
          v3 = (char *)*a2;
          v6[12] = 1;
          goto LABEL_x5DE;
        }
      }
    }
    else
    {
      ERR_put_error(13, 173, 65, (int)"x_pkey.c", 109);
    }

    v33 = 75;
    v6 = nullptr;
    ERR_put_error(13, 159, v28, (int)"x_pkey.c", 75);
    asn1_add_error(*a2, (int)&v31[-*a2]);
    return v6;
  }

LABEL_x5DE:
  v7 = v26;
  v27[0] = v3;
  if ( v26 )
  {
    v7 = (int)&v3[v26];
  }

  v30 = v7;
  if ( !asn1_GetSequence((int)v27, &v26) )
  {
    v8 = v28;
    v9 = 78;
    v33 = 78;
    goto LABEL_x5FA;
  }

  v31 = v27[0];
  if ( !d2i_X509_ALGOR((int)(v6 + 1), (int)v27, v29) )
  {
    v9 = 79;
    v8 = v28;
    v33 = 79;
    goto LABEL_x5FA;
  }

  v16 = v31;
  v31 = v27[0];
  v29 += v16 - v27[0];
  if ( !d2i_ASN1_OCTET_STRING(v6 + 2, v27, v29) )
  {
    v9 = 80;
    v8 = v28;
    v33 = 80;
    goto LABEL_x5FA;
  }

  v17 = *(_DWORD *)v6[1];
  v29 += v31 - v27[0];
  v18 = OBJ_obj2nid(v17);
  v19 = OBJ_nid2ln((unsigned int)v18);
  cipherbyname = EVP_get_cipherbyname((int)v19);
  v6[7] = cipherbyname;
  if ( !cipherbyname )
  {
    v8 = 165;
    v9 = 87;
    v28 = 165;
    v33 = 87;

LABEL_x5FA:
    ERR_put_error(13, 159, v8, (int)"x_pkey.c", v9);
    asn1_add_error(*a2, (int)&v31[-*a2]);
    if ( a1 && v6 == *a1 || CRYPTO_add_lock(v6 + 12, -1, 5, (int)"x_pkey.c", 131) > 0 )
    {
      return nullptr;
    }

    v11 = v6[1];
    if ( v11 )
    {
      X509_ALGOR_free(v11);
    }

    v12 = (_DWORD *)v6[2];
    if ( v12 )
    {
      ASN1_STRING_free(v12);
    }

    v13 = (_DWORD *)v6[3];
    if ( v13 )
    {
      EVP_PKEY_free(v13);
    }

    v14 = (void *)v6[5];
    if ( v14 )
    {
      if ( v6[6] )
      {
        CRYPTO_free(v14);
      }
    }

    v15 = v6;
    v6 = nullptr;
    CRYPTO_free(v15);
    return v6;
  }

  v21 = *(_DWORD **)(v6[1] + 4);
  if ( *v21 == 4 )
  {
    v22 = v21[1];
    if ( *(int *)v22 > 16 )
    {
      v8 = 135;
      v9 = 94;
      v28 = 135;
      v33 = 94;
      goto LABEL_x5FA;
    }

    sub_4B2D8(v6 + 8, *(const void **)(v22 + 8), *(_DWORD *)v22);
  }
  else
  {
    memset(v6 + 8, 0, 16u);
  }

  if ( !asn1_const_Finish(v27) )
  {
    v9 = 101;
    v8 = v28;
    v33 = 101;
    goto LABEL_x5FA;
  }

  *a2 = (int)v27[0];
  if ( a1 )
  {
    *a1 = v6;
  }

  return v6;
}
