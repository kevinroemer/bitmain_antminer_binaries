int __fastcall ASN1_sign(
        int (__fastcall *a1)(int, unsigned __int8 **),
        int a2,
        int a3,
        int *a4,
        int a5,
        int *a6,
        int a7)
{
  _DWORD *v11; // r0
  _DWORD *v12; // r0
  char **v13; // r0
  _DWORD *v14; // r0
  _DWORD *v15; // r0
  char **v16; // r0
  int v17; // r11
  unsigned __int8 *v18; // r5
  int v19; // r10
  unsigned __int8 *v20; // r0
  bool v21; // zf
  unsigned __int8 *v22; // r4
  int v23; // r8
  void *v25; // r0
  int v26; // r2
  int v27; // r3
  unsigned __int8 *v28; // [sp+8h] [bp-24h] BYREF
  int v29; // [sp+Ch] [bp-20h] BYREF
  unsigned __int8 *s[6]; // [sp+10h] [bp-1Ch] BYREF

  v29 = 0;
  EVP_MD_CTX_init(s);
  if ( a2 )
  {
    if ( *(_DWORD *)(a7 + 4) == 113 )
    {
      ASN1_TYPE_free(*(void **)(a2 + 4));
      *(_DWORD *)(a2 + 4) = 0;
    }
    else
    {
      v11 = *(_DWORD **)(a2 + 4);
      if ( !v11 || *v11 != 5 )
      {
        ASN1_TYPE_free(v11);
        v12 = (_DWORD *)ASN1_TYPE_new();
        *(_DWORD *)(a2 + 4) = v12;
        if ( !v12 )
        {
          goto LABEL_xC20;
        }

        *v12 = 5;
      }
    }

    ASN1_OBJECT_free(*(void ***)a2);
    v13 = OBJ_nid2obj(*(_DWORD *)(a7 + 4));
    *(_DWORD *)a2 = v13;
    if ( !v13 )
    {
LABEL_xC10:
      ERR_put_error(13, 128, 162, (int)"a_sign.c", 164);
      goto LABEL_xC20;
    }

    if ( !v13[3] )
    {
LABEL_xC28:
      ERR_put_error(13, 128, 154, (int)"a_sign.c", 169);
      goto LABEL_xC20;
    }
  }

  if ( !a3 )
  {
    goto LABEL_xB0A;
  }

  v14 = *(_DWORD **)(a3 + 4);
  if ( *(_DWORD *)(a7 + 4) == 113 )
  {
    ASN1_TYPE_free(v14);
    *(_DWORD *)(a3 + 4) = 0;
  }

  else if ( !v14 || *v14 != 5 )
  {
    ASN1_TYPE_free(v14);
    v15 = (_DWORD *)ASN1_TYPE_new();
    *(_DWORD *)(a3 + 4) = v15;
    if ( v15 )
    {
      *v15 = 5;
      goto LABEL_xAEE;
    }

LABEL_xC20:
    EVP_MD_CTX_cleanup(s);
    return v29;
  }

LABEL_xAEE:
  ASN1_OBJECT_free(*(void ***)a3);
  v16 = OBJ_nid2obj(*(_DWORD *)(a7 + 4));
  *(_DWORD *)a3 = v16;
  if ( !v16 )
  {
    goto LABEL_xC10;
  }

  if ( !v16[3] )
  {
    goto LABEL_xC28;
  }

LABEL_xB0A:
  v17 = a1(a5, nullptr);
  v18 = CRYPTO_malloc(v17, (int)"a_sign.c", 174);
  v19 = EVP_PKEY_size((int)a6);
  v29 = v19;
  v20 = CRYPTO_malloc(v19, (int)"a_sign.c", 176);
  v21 = v18 == nullptr;
  if ( v18 )
  {
    v21 = v20 == nullptr;
  }

  v22 = v20;
  v23 = v21;
  if ( v21 )
  {
    v29 = 0;
    ERR_put_error(13, 128, 65, (int)"a_sign.c", 179);
    EVP_MD_CTX_cleanup(s);
    if ( !v18 )
    {
      goto LABEL_xB6C;
    }
  }
  else
  {
    v28 = v18;
    a1(a5, &v28);
    if ( EVP_DigestInit_ex((int)s, (int *)a7, (_DWORD *)v23)
      && EVP_DigestUpdate((int)s)
      && EVP_SignFinal(s, (int)v22, &v29, a6) )
    {
      v25 = (void *)a4[2];
      if ( v25 )
      {
        CRYPTO_free(v25);
      }

      v26 = a4[3];
      v27 = v29;
      a4[2] = (int)v22;
      v22 = nullptr;
      *a4 = v27;
      a4[3] = v26 & 0xFFFFFFF0 | 8;
    }
    else
    {
      v29 = 0;
      ERR_put_error(13, 128, 6, (int)"a_sign.c", 190);
    }

    EVP_MD_CTX_cleanup(s);
  }

  OPENSSL_cleanse(v18, v17);
  CRYPTO_free(v18);

LABEL_xB6C:
  if ( v22 )
  {
    OPENSSL_cleanse(v22, v19);
    CRYPTO_free(v22);
  }

  return v29;
}
