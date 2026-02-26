int __fastcall CMS_SignerInfo_sign(int a1)
{
  void *v2; // r6
  int v3; // r0
  char *v4; // r0
  char *v5; // r0
  _DWORD *digestbyname; // r7
  int v7; // r5
  int v8; // r3
  _BYTE *v9; // r0
  int v11; // r0
  void *v12; // r5
  int v13; // [sp+Ch] [bp-10h] BYREF
  void *ptr; // [sp+10h] [bp-Ch] BYREF
  unsigned int v15[2]; // [sp+14h] [bp-8h] BYREF

  v2 = (void *)(a1 + 36);
  v3 = **(_DWORD **)(a1 + 8);
  ptr = nullptr;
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
    v12 = (void *)v11;
    if ( !v11 || CMS_signed_add1_attr_by_NID(a1, 52, *(_DWORD *)(v11 + 4), v11, -1) <= 0 )
    {
      ASN1_TIME_free(v12);
      ERR_put_error(46, 103, 65, (int)"cms_sd.c", 437);
      goto LABEL_x990;
    }

    ASN1_TIME_free(v12);
  }

  v7 = *(_DWORD *)(a1 + 60);
  if ( v7 )
  {
    v13 = *(_DWORD *)(a1 + 60);
    goto LABEL_x8E6;
  }

  EVP_MD_CTX_init(v2);
  if ( EVP_DigestSignInit((int)v2, &v13, digestbyname, nullptr, *(_DWORD **)(a1 + 32)) <= 0 )
  {
LABEL_x990:
    if ( ptr )
    {
      CRYPTO_free(ptr);
    }

    goto LABEL_x998;
  }

  v7 = v13;

LABEL_x8E6:
  if ( EVP_PKEY_CTX_ctrl(v7, -1, 8) <= 0 )
  {
    v8 = 701;

LABEL_x982:
    ERR_put_error(46, 151, 110, (int)"cms_sd.c", v8);
    goto LABEL_x990;
  }

  ASN1_item_i2d(*(signed int **)(a1 + 12), &ptr, CMS_Attributes_Sign_it);
  if ( ptr )
  {
    if ( EVP_DigestUpdate((int)v2) <= 0 || EVP_DigestSignFinal((int)v2, 0, v15) <= 0 )
    {
      goto LABEL_x990;
    }

    CRYPTO_free(ptr);
    v9 = CRYPTO_malloc(v15[0], (int)"cms_sd.c", 714);
    ptr = v9;
    if ( v9 )
    {
      if ( EVP_DigestSignFinal((int)v2, (int)v9, v15) <= 0 )
      {
        goto LABEL_x990;
      }

      if ( EVP_PKEY_CTX_ctrl(v13, -1, 8) > 0 )
      {
        EVP_MD_CTX_cleanup((unsigned __int8 **)v2);
        ASN1_STRING_set0(*(_DWORD **)(a1 + 20), (int)ptr, v15[0]);
        return 1;
      }

      v8 = 722;
      goto LABEL_x982;
    }
  }

LABEL_x998:
  EVP_MD_CTX_cleanup((unsigned __int8 **)v2);
  return 0;
}
