void *__fastcall ASN1_sign(int (__fastcall *a1)(int, void **), int *a2, int *a3, int a4, int a5, int a6, _DWORD *a7)
{
  int *v10; // r7
  int v11; // r8
  int v12; // r11
  int *v13; // r9
  _DWORD *v14; // r2
  _DWORD *v15; // r0
  char **v16; // r0
  void *v17; // r0
  size_t v18; // r11
  void *v19; // r6
  void *v20; // r4
  void *v21; // r0
  bool v22; // zf
  void *v23; // r8
  int v24; // r3
  int v26; // r3
  void *v27; // r2
  _DWORD *v28; // r0
  char **v29; // r0
  __int16 v30; // r2
  _DWORD *v31; // r0
  char **v32; // r0
  int v33; // [sp+0h] [bp-1Ch]
  _DWORD *v34; // [sp+8h] [bp-14h]
  void *v36; // [sp+10h] [bp-Ch] BYREF
  void *v37; // [sp+14h] [bp-8h] BYREF

  v10 = (int *)EVP_MD_CTX_new();
  v37 = nullptr;
  if ( !v10 )
  {
    v20 = nullptr;
    ERR_put_error(13, 128, 65, (int)"crypto/asn1/a_sign.c", 37);
    v18 = 0;
    v23 = nullptr;
    v19 = nullptr;
    goto LABEL_xBF36;
  }

  if ( a3 )
  {
    v11 = 1;
    if ( a2 )
    {
      v12 = 0;
      while ( 1 )
      {
        v13 = v12 ? a3 : a2;
        if ( a7[1] == 113 )
        {
          ASN1_TYPE_free(v13[1]);
          v13[1] = 0;
        }
        else
        {
          v14 = (_DWORD *)v13[1];
          if ( !v14 || *v14 != 5 )
          {
            ASN1_TYPE_free((int)v14);
            v15 = (_DWORD *)ASN1_TYPE_new();
            v13[1] = (int)v15;
            if ( !v15 )
            {
              goto LABEL_xC092;
            }

            *v15 = 5;
          }
        }

        ++v12;
        ASN1_OBJECT_free(*v13);
        v16 = OBJ_nid2obj(a7[1]);
        *v13 = (int)v16;
        if ( !v16 )
        {
          break;
        }

        if ( !v16[3] )
        {
          goto LABEL_xC054;
        }

        if ( v12 == 2 )
        {
          goto LABEL_xBEA6;
        }
      }
    }
    else
    {
      while ( 1 )
      {
        do
        {
          ++v11;
        }
        while ( v11 == 1 );

        if ( a7[1] == 113 )
        {
          ASN1_TYPE_free(a3[1]);
          a3[1] = 0;
        }
        else
        {
          v28 = (_DWORD *)a3[1];
          if ( !v28 || *v28 != 5 )
          {
            ASN1_TYPE_free((int)v28);
            v15 = (_DWORD *)ASN1_TYPE_new();
            a3[1] = (int)v15;
            if ( !v15 )
            {
              goto LABEL_xC092;
            }

            *v15 = 5;
          }
        }

        ASN1_OBJECT_free(*a3);
        v29 = OBJ_nid2obj(a7[1]);
        *a3 = (int)v29;
        if ( !v29 )
        {
          break;
        }

        if ( !v29[3] )
        {
          goto LABEL_xC054;
        }

        if ( v11 == 2 )
        {
          goto LABEL_xBEA6;
        }
      }
    }

LABEL_xC07C:
    v33 = 64;
    v30 = 162;
    goto LABEL_xBFF4;
  }

  if ( a2 )
  {
    v31 = (_DWORD *)a2[1];
    if ( a7[1] == 113 )
    {
      ASN1_TYPE_free((int)v31);
      a2[1] = 0;
    }

    else if ( !v31 || *v31 != 5 )
    {
      ASN1_TYPE_free((int)v31);
      v15 = (_DWORD *)ASN1_TYPE_new();
      a2[1] = (int)v15;
      if ( !v15 )
      {
LABEL_xC092:
        v20 = v15;
        v18 = (size_t)v15;
        v23 = v15;
        v19 = v15;
        goto LABEL_xBF36;
      }

      *v15 = 5;
    }

    ASN1_OBJECT_free(*a2);
    v32 = OBJ_nid2obj(a7[1]);
    *a2 = (int)v32;
    if ( !v32 )
    {
      goto LABEL_xC07C;
    }

    if ( !v32[3] )
    {
LABEL_xC054:
      v33 = 69;
      v30 = 154;
      goto LABEL_xBFF4;
    }
  }

LABEL_xBEA6:
  v17 = (void *)a1(a5, nullptr);
  if ( (int)v17 <= 0 )
  {
    v33 = 75;
    v30 = 68;

LABEL_xBFF4:
    v20 = nullptr;
    v18 = 0;
    ERR_put_error(13, 128, v30, (int)"crypto/asn1/a_sign.c", v33);
    v23 = nullptr;
    v19 = nullptr;
    goto LABEL_xBF36;
  }

  v18 = (size_t)v17;
  v19 = CRYPTO_malloc(v17);
  v20 = (void *)EVP_PKEY_size(a6);
  v37 = v20;
  v21 = CRYPTO_malloc(v20);
  v22 = v21 == nullptr;
  if ( v21 )
  {
    v22 = v19 == nullptr;
  }

  v23 = v21;
  v24 = v22;
  v34 = (_DWORD *)v24;
  if ( v22 )
  {
    v37 = nullptr;
    ERR_put_error(13, 128, 65, (int)"crypto/asn1/a_sign.c", 84);
  }
  else
  {
    v36 = v19;
    a1(a5, &v36);
    if ( EVP_DigestInit_ex(v10, a7, v34)
      && EVP_DigestUpdate((int)v10, (int)v19, v18)
      && EVP_SignFinal(v10, v23, &v37, a6) )
    {
      CRYPTO_free(*(void **)(a4 + 8));
      v26 = *(_DWORD *)(a4 + 12);
      v27 = v37;
      *(_DWORD *)(a4 + 8) = v23;
      v23 = v34;
      *(_DWORD *)a4 = v27;
      *(_DWORD *)(a4 + 12) = v26 & 0xFFFFFFF0 | 8;
    }
    else
    {
      v37 = nullptr;
      ERR_put_error(13, 128, 6, (int)"crypto/asn1/a_sign.c", 95);
    }
  }

LABEL_xBF36:
  EVP_MD_CTX_free(v10);
  CRYPTO_clear_free(v19, v18, (size_t)"crypto/asn1/a_sign.c");
  CRYPTO_clear_free(v23, (size_t)v20, (size_t)"crypto/asn1/a_sign.c");
  return v37;
}
