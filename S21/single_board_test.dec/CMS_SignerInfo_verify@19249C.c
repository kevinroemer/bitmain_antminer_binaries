int __fastcall CMS_SignerInfo_verify(int a1)
{
  int v1; // r3
  char *v3; // r0
  char *v4; // r0
  int digestbyname; // r0
  _DWORD *v6; // r2
  int *v7; // r5
  int v8; // r3
  int (*v9)(void); // r6
  int v10; // r0
  int v11; // r0
  int v12; // r7
  int v13; // r4
  int v15; // r0
  _DWORD *v16; // [sp+Ch] [bp-10h]
  _BYTE *v17; // [sp+14h] [bp-8h] BYREF

  v1 = *(_DWORD *)(a1 + 32);
  v17 = nullptr;
  if ( !v1 )
  {
    ERR_put_error(46, 152, 134, (int)"crypto/cms/cms_sd.c", 733);
    return -1;
  }

  if ( !CMS_si_check_attributes(a1) )
  {
    return -1;
  }

  v3 = OBJ_obj2nid(**(_DWORD **)(a1 + 8));
  v4 = OBJ_nid2sn((unsigned int)v3);
  digestbyname = EVP_get_digestbyname((int)v4);
  v6 = (_DWORD *)digestbyname;
  if ( !digestbyname )
  {
    return -1;
  }

  v7 = *(int **)(a1 + 36);
  if ( !v7 )
  {
    v16 = (_DWORD *)digestbyname;
    v15 = EVP_MD_CTX_new();
    v6 = v16;
    v7 = (int *)v15;
    *(_DWORD *)(a1 + 36) = v15;
    if ( !v15 )
    {
      ERR_put_error(46, 152, 65, (int)"crypto/cms/cms_sd.c", 744);
      return -1;
    }
  }

  if ( EVP_DigestVerifyInit(v7, (_DWORD *)(a1 + 40), v6, nullptr, *(_DWORD *)(a1 + 32)) <= 0 )
  {
    goto LABEL_x568;
  }

  v8 = *(_DWORD *)(*(_DWORD *)(a1 + 32) + 12);
  if ( !v8 )
  {
    goto LABEL_x504;
  }

  v9 = *(int (**)(void))(v8 + 92);
  if ( !v9 )
  {
    goto LABEL_x504;
  }

  v10 = v9();
  if ( v10 == -2 )
  {
    ERR_put_error(46, 170, 125, (int)"crypto/cms/cms_sd.c", 231);
    goto LABEL_x568;
  }

  if ( v10 <= 0 )
  {
    ERR_put_error(46, 170, 111, (int)"crypto/cms/cms_sd.c", 235);
  }
  else
  {
LABEL_x504:
    v11 = ASN1_item_i2d(*(size_t **)(a1 + 12), &v17, CMS_Attributes_Verify_it);
    if ( v17 )
    {
      v12 = EVP_DigestUpdate((int)v7, (int)v17, v11);
      CRYPTO_free(v17);
      if ( v12 > 0 )
      {
        v13 = EVP_DigestVerifyFinal(v7, *(_DWORD *)(*(_DWORD *)(a1 + 20) + 8), **(_DWORD **)(a1 + 20));
        if ( v13 <= 0 )
        {
          ERR_put_error(46, 152, 158, (int)"crypto/cms/cms_sd.c", 767);
        }

        goto LABEL_x56C;
      }
    }
  }

LABEL_x568:
  v13 = -1;

LABEL_x56C:
  EVP_MD_CTX_reset(v7);
  return v13;
}
