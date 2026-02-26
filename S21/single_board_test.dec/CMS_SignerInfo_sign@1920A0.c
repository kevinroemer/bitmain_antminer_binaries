int __fastcall CMS_SignerInfo_sign(int a1)
{
  int *v1; // r7
  int v3; // r0
  char *v4; // r0
  char *v5; // r0
  _DWORD *digestbyname; // r5
  int v7; // r6
  int v8; // r2
  _BYTE *v9; // r0
  int v11; // r0
  int v12; // r6
  int v13; // r2
  int v14; // [sp+Ch] [bp-Ch] BYREF
  _BYTE *v15; // [sp+10h] [bp-8h] BYREF
  void *v16; // [sp+14h] [bp-4h] BYREF

  v1 = *(int **)(a1 + 36);
  v3 = **(_DWORD **)(a1 + 8);
  v14 = 0;
  v15 = nullptr;
  v4 = OBJ_obj2nid(v3);
  v5 = OBJ_nid2sn((unsigned int)v4);
  digestbyname = (_DWORD *)EVP_get_digestbyname((int)v5);
  if ( !digestbyname )
  {
    return 0;
  }

  if ( CMS_signed_get_attr_by_NID(a1, 52, -1) < 0 )
  {
    v11 = X509_gmtime_adj(0, 0);
    v12 = v11;
    if ( !v11 || CMS_signed_add1_attr_by_NID(a1, 52, *(_DWORD *)(v11 + 4), v11, -1) <= 0 )
    {
      ASN1_TIME_free(v12);
      ERR_put_error(46, 103, 65, (int)"crypto/cms/cms_sd.c", 419);
      v9 = v15;
      goto LABEL_x198;
    }

    ASN1_TIME_free(v12);
  }

  if ( !CMS_si_check_attributes(a1) )
  {
    goto LABEL_x196;
  }

  v7 = *(_DWORD *)(a1 + 40);
  if ( v7 )
  {
    v14 = *(_DWORD *)(a1 + 40);
  }
  else
  {
    EVP_MD_CTX_reset(v1);
    if ( EVP_DigestSignInit(v1, &v14, digestbyname, nullptr, *(_DWORD *)(a1 + 32)) <= 0 )
    {
      goto LABEL_x196;
    }

    v7 = v14;
    *(_DWORD *)(a1 + 40) = v14;
  }

  if ( EVP_PKEY_CTX_ctrl(v7, -1, 8) <= 0 )
  {
    v13 = 688;

LABEL_x202:
    ERR_put_error(46, 151, 110, (int)"crypto/cms/cms_sd.c", v13);
    v9 = v15;
    goto LABEL_x198;
  }

  v8 = ASN1_item_i2d(*(size_t **)(a1 + 12), &v15, CMS_Attributes_Sign_it);
  v9 = v15;
  if ( !v15 )
  {
    goto LABEL_x198;
  }

  if ( EVP_DigestUpdate((int)v1, (int)v15, v8) <= 0 || EVP_DigestSignFinal(v1, 0, (int)&v16) <= 0 )
  {
LABEL_x196:
    v9 = v15;
    goto LABEL_x198;
  }

  CRYPTO_free(v15);
  v9 = CRYPTO_malloc(v16);
  v15 = v9;
  if ( v9 )
  {
    if ( EVP_DigestSignFinal(v1, (int)v9, (int)&v16) > 0 )
    {
      if ( EVP_PKEY_CTX_ctrl(v14, -1, 8) > 0 )
      {
        EVP_MD_CTX_reset(v1);
        ASN1_STRING_set0(*(_DWORD **)(a1 + 20), (int)v15, (int)v16);
        return 1;
      }

      v13 = 709;
      goto LABEL_x202;
    }

    goto LABEL_x196;
  }

LABEL_x198:
  CRYPTO_free(v9);
  EVP_MD_CTX_reset(v1);
  return 0;
}
