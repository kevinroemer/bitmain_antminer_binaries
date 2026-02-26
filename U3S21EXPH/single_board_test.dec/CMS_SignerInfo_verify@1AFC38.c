int __fastcall CMS_SignerInfo_verify(int a1)
{
  int v1; // r3
  void *v3; // r5
  char *v4; // r0
  char *v5; // r0
  _DWORD *digestbyname; // r7
  int v7; // r3
  int (*v8)(void); // r6
  int v9; // r0
  int v10; // r6
  int v11; // r4
  void *ptr; // [sp+Ch] [bp-8h] BYREF

  v1 = *(_DWORD *)(a1 + 32);
  v3 = (void *)(a1 + 36);
  ptr = nullptr;
  if ( !v1 )
  {
    ERR_put_error(46, 152, 134, (int)"cms_sd.c", 748);
    return -1;
  }

  v4 = OBJ_obj2nid(**(_DWORD **)(a1 + 8));
  v5 = OBJ_nid2sn((unsigned int)v4);
  digestbyname = (_DWORD *)EVP_get_digestbyname((int)v5);
  if ( !digestbyname )
  {
    return -1;
  }

  EVP_MD_CTX_init(v3);
  if ( EVP_DigestVerifyInit((int)v3, (_DWORD *)(a1 + 60), digestbyname, nullptr, *(_DWORD **)(a1 + 32)) <= 0 )
  {
    goto LABEL_xCF0;
  }

  v7 = *(_DWORD *)(*(_DWORD *)(a1 + 32) + 12);
  if ( v7 )
  {
    v8 = *(int (**)(void))(v7 + 88);
    if ( v8 )
    {
      v9 = v8();
      if ( v9 == -2 )
      {
        ERR_put_error(46, 170, 125, (int)"cms_sd.c", 256);
        goto LABEL_xCF0;
      }

      if ( v9 <= 0 )
      {
        ERR_put_error(46, 170, 111, (int)"cms_sd.c", 260);
        goto LABEL_xCF0;
      }
    }
  }

  ASN1_item_i2d(*(signed int **)(a1 + 12), &ptr, CMS_Attributes_Verify_it);
  if ( ptr )
  {
    v10 = EVP_DigestUpdate((int)v3);
    CRYPTO_free(ptr);
    if ( v10 > 0 )
    {
      v11 = EVP_DigestVerifyFinal((int)v3, *(_DWORD *)(*(_DWORD *)(a1 + 20) + 8), **(_DWORD **)(a1 + 20));
      if ( v11 <= 0 )
      {
        ERR_put_error(46, 152, 158, (int)"cms_sd.c", 775);
      }

      goto LABEL_xCF4;
    }
  }

LABEL_xCF0:
  v11 = -1;

LABEL_xCF4:
  EVP_MD_CTX_cleanup((unsigned __int8 **)v3);
  return v11;
}
