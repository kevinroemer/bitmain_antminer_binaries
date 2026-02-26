int __fastcall cms_SignedData_final(int *a1, _DWORD *a2)
{
  signed int v4; // r7
  _DWORD *v5; // r8
  int v6; // r5
  int *v7; // r0
  int *v8; // r6
  int v9; // r4
  int v10; // r3
  int (*v11)(void); // r4
  int v12; // r0
  void *v14; // r0
  void *v15; // r0
  void *v16; // r0
  void *v17; // r10
  int v18; // r2
  int *v19; // [sp+8h] [bp-5Ch]
  void *v20; // [sp+14h] [bp-50h]
  void *v21; // [sp+18h] [bp-4Ch] BYREF
  int v22; // [sp+1Ch] [bp-48h] BYREF
  int v23[17]; // [sp+20h] [bp-44h] BYREF

  v4 = 0;
  v5 = (_DWORD *)CMS_get0_SignerInfos(a1);
  while ( 1 )
  {
    if ( v4 >= OPENSSL_sk_num((int)v5) )
    {
      *(_DWORD *)(*(_DWORD *)(a1[1] + 8) + 8) = 0;
      return 1;
    }

    v6 = OPENSSL_sk_value(v5, v4);
    v7 = (int *)EVP_MD_CTX_new();
    v8 = v7;
    if ( !v7 )
    {
      break;
    }

    v9 = *(_DWORD *)(v6 + 32);
    if ( !v9 )
    {
      ERR_put_error(46, 150, 133, (int)"crypto/cms/cms_sd.c", 569);
      goto LABEL_xBEB4;
    }

    if ( !cms_DigestAlgorithm_find_ctx(v7, a2, *(_DWORD **)(v6 + 8)) )
    {
      goto LABEL_xBEB2;
    }

    if ( *(_DWORD *)(v6 + 40) )
    {
      v10 = *(_DWORD *)(*(_DWORD *)(v6 + 32) + 12);
      if ( v10 )
      {
        v11 = *(int (**)(void))(v10 + 92);
        if ( v11 )
        {
          v12 = v11();
          if ( v12 == -2 )
          {
            ERR_put_error(46, 170, 125, (int)"crypto/cms/cms_sd.c", 231);

LABEL_xBEB2:
            v9 = 0;

LABEL_xBEB4:
            EVP_MD_CTX_free(v8);
            EVP_PKEY_CTX_free(v9);
            return 0;
          }

          if ( v12 <= 0 )
          {
            ERR_put_error(46, 170, 111, (int)"crypto/cms/cms_sd.c", 235);
            goto LABEL_xBEB2;
          }
        }
      }
    }

    if ( CMS_signed_get_attr_count(v6) < 0 )
    {
      v19 = *(int **)(v6 + 40);
      if ( v19 )
      {
        if ( !EVP_DigestFinal_ex(v8, (int)v23, &v22) )
        {
          v9 = (int)v19;
          goto LABEL_xBEB4;
        }

        v21 = (void *)EVP_PKEY_size(*(_DWORD *)(v6 + 32));
        v14 = CRYPTO_malloc(v21);
        v20 = v14;
        if ( !v14 )
        {
          v9 = (int)v19;
          v18 = 608;

LABEL_xC044:
          ERR_put_error(46, 150, 65, (int)"crypto/cms/cms_sd.c", v18);
          goto LABEL_xBEB4;
        }

        if ( EVP_PKEY_sign(v19, (int)v14, (unsigned int *)&v21, (int)v23, v22) <= 0 )
        {
          v9 = (int)v19;
          CRYPTO_free(v20);
          goto LABEL_xBEB4;
        }

        ASN1_STRING_set0(*(_DWORD **)(v6 + 20), (int)v20, (int)v21);
      }
      else
      {
        v15 = (void *)EVP_PKEY_size(*(_DWORD *)(v6 + 32));
        v16 = CRYPTO_malloc(v15);
        v17 = v16;
        if ( !v16 )
        {
          v9 = 0;
          v18 = 621;
          goto LABEL_xC044;
        }

        if ( !EVP_SignFinal(v8, v16, v23, *(_DWORD *)(v6 + 32)) )
        {
          v9 = 0;
          ERR_put_error(46, 150, 139, (int)"crypto/cms/cms_sd.c", 625);
          CRYPTO_free(v17);
          goto LABEL_xBEB4;
        }

        ASN1_STRING_set0(*(_DWORD **)(v6 + 20), (int)v17, v23[0]);
      }
    }
    else
    {
      if ( !EVP_DigestFinal_ex(v8, (int)v23, &v22)
        || !CMS_signed_add1_attr_by_NID(v6, 51, 4, v23, v22)
        || CMS_signed_add1_attr_by_NID(v6, 50, 6, **(_DWORD **)(a1[1] + 8), -1) <= 0
        || !CMS_SignerInfo_sign(v6) )
      {
        goto LABEL_xBEB2;
      }

      v19 = nullptr;
    }

    ++v4;
    EVP_MD_CTX_free(v8);
    EVP_PKEY_CTX_free((int)v19);
  }

  ERR_put_error(46, 150, 65, (int)"crypto/cms/cms_sd.c", 564);
  return 0;
}
