int __fastcall CMS_SignerInfo_verify_content(int a1, _DWORD *a2)
{
  int *v4; // r4
  char **v5; // r0
  int v6; // r5
  int v7; // r0
  int v8; // r5
  int *v9; // r7
  int *v11; // r0
  int v12; // r0
  int v13; // r3
  int (__fastcall *v14)(int, int); // r5
  int v15; // r0
  int *v16; // r1
  int v17; // r2
  int v18; // r1
  int v19; // [sp+Ch] [bp-48h] BYREF
  _BYTE v20[68]; // [sp+10h] [bp-44h] BYREF

  v4 = (int *)EVP_MD_CTX_new();
  if ( !v4 )
  {
    ERR_put_error(46, 154, 65, (int)"crypto/cms/cms_sd.c", 813);
    goto LABEL_x2804;
  }

  if ( CMS_signed_get_attr_count(a1) < 0 )
  {
    v6 = 0;
  }
  else
  {
    v5 = OBJ_nid2obj(51u);
    v6 = CMS_signed_get0_data_by_OBJ(a1, v5, -3, 4);
    if ( !v6 )
    {
      v9 = nullptr;
      v8 = -1;
      ERR_put_error(46, 154, 114, (int)"crypto/cms/cms_sd.c", 823);
      goto LABEL_x27BE;
    }
  }

  if ( !cms_DigestAlgorithm_find_ctx(v4, a2, *(_DWORD **)(a1 + 8)) )
  {
    goto LABEL_x2804;
  }

  if ( EVP_DigestFinal_ex(v4, (int)v20, &v19) <= 0 )
  {
    ERR_put_error(46, 154, 147, (int)"crypto/cms/cms_sd.c", 833);
    goto LABEL_x2804;
  }

  if ( v6 )
  {
    if ( *(_DWORD *)v6 == v19 )
    {
      v7 = memcmp(v20, *(const void **)(v6 + 8), *(_DWORD *)v6);
      v8 = 1;
      v9 = (int *)v7;
      if ( v7 )
      {
        v8 = 0;
        ERR_put_error(46, 154, 158, (int)"crypto/cms/cms_sd.c", 848);
        v9 = nullptr;
      }

      goto LABEL_x27BE;
    }

    ERR_put_error(46, 154, 120, (int)"crypto/cms/cms_sd.c", 842);

LABEL_x2804:
    v8 = -1;
    v9 = nullptr;
    goto LABEL_x27BE;
  }

  EVP_MD_CTX_md((int)v4);
  v11 = EVP_PKEY_CTX_new(*(int **)(a1 + 32), nullptr);
  v9 = v11;
  if ( !v11 )
  {
    goto LABEL_x2804;
  }

  if ( EVP_PKEY_verify_init(v11) <= 0 || EVP_PKEY_CTX_ctrl((int)v9, -1, 248) <= 0 )
  {
LABEL_x289E:
    v8 = -1;
    goto LABEL_x27BE;
  }

  v12 = *(_DWORD *)(a1 + 32);
  *(_DWORD *)(a1 + 40) = v9;
  v13 = *(_DWORD *)(v12 + 12);
  if ( !v13 )
  {
    goto LABEL_x285E;
  }

  v14 = *(int (__fastcall **)(int, int))(v13 + 92);
  if ( !v14 )
  {
    goto LABEL_x285E;
  }

  v15 = v14(v12, 5);
  if ( v15 == -2 )
  {
    ERR_put_error(46, 170, 125, (int)"crypto/cms/cms_sd.c", 231);
    goto LABEL_x289E;
  }

  if ( v15 <= 0 )
  {
    ERR_put_error(46, 170, 111, (int)"crypto/cms/cms_sd.c", 235);
    goto LABEL_x289E;
  }

LABEL_x285E:
  v16 = *(int **)(a1 + 20);
  v17 = *v16;
  v18 = v16[2];
  v8 = EVP_PKEY_verify(v9);
  if ( v8 <= 0 )
  {
    v8 = 0;
    ERR_put_error(46, 154, 158, (int)"crypto/cms/cms_sd.c", 868);
  }

LABEL_x27BE:
  EVP_PKEY_CTX_free((int)v9);
  EVP_MD_CTX_free(v4);
  return v8;
}
