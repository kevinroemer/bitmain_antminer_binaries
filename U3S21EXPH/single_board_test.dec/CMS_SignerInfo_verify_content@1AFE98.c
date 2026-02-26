int __fastcall CMS_SignerInfo_verify_content(int a1, _DWORD *a2)
{
  char **v4; // r0
  int v5; // r4
  int v6; // r0
  int v7; // r4
  int *v9; // r6
  int v10; // r0
  int v11; // r3
  int (__fastcall *v12)(int, int); // r4
  int v13; // r0
  int *v14; // r2
  int v15; // r1
  int v16; // r2
  int v17; // [sp+Ch] [bp-60h] BYREF
  void *s[6]; // [sp+10h] [bp-5Ch] BYREF
  _BYTE s1[68]; // [sp+28h] [bp-44h] BYREF

  EVP_MD_CTX_init(s);
  if ( CMS_signed_get_attr_count(a1) < 0 )
  {
    v5 = 0;
  }
  else
  {
    v4 = OBJ_nid2obj(51u);
    v5 = CMS_signed_get0_data_by_OBJ(a1, v4, -3, 4);
    if ( !v5 )
    {
      ERR_put_error(46, 154, 114, (int)"cms_sd.c", 828);
      v7 = -1;
      goto LABEL_xAFF00;
    }
  }

  if ( !cms_DigestAlgorithm_find_ctx((unsigned __int8 **)s, a2, *(_DWORD **)(a1 + 8)) )
  {
    v7 = -1;
    goto LABEL_xAFF00;
  }

  if ( EVP_DigestFinal_ex(s, (int)s1, &v17) <= 0 )
  {
    ERR_put_error(46, 154, 147, (int)"cms_sd.c", 838);
    v7 = -1;
    goto LABEL_xAFF00;
  }

  if ( v5 )
  {
    if ( *(_DWORD *)v5 == v17 )
    {
      v6 = memcmp(s1, *(const void **)(v5 + 8), *(_DWORD *)v5);
      v7 = 1;
      if ( v6 )
      {
        ERR_put_error(46, 154, 158, (int)"cms_sd.c", 853);
        v7 = 0;
      }
    }
    else
    {
      ERR_put_error(46, 154, 120, (int)"cms_sd.c", 847);
      v7 = -1;
    }

    goto LABEL_xAFF00;
  }

  EVP_MD_CTX_md((int)s);
  v9 = EVP_PKEY_CTX_new(*(_DWORD **)(a1 + 32), nullptr);
  if ( EVP_PKEY_verify_init(v9) > 0 && EVP_PKEY_CTX_ctrl((int)v9, -1, 248) > 0 )
  {
    v10 = *(_DWORD *)(a1 + 32);
    *(_DWORD *)(a1 + 60) = v9;
    v11 = *(_DWORD *)(v10 + 12);
    if ( !v11 )
    {
      goto LABEL_xAFF78;
    }

    v12 = *(int (__fastcall **)(int, int))(v11 + 88);
    if ( !v12 )
    {
      goto LABEL_xAFF78;
    }

    v13 = v12(v10, 5);
    if ( v13 == -2 )
    {
      ERR_put_error(46, 170, 125, (int)"cms_sd.c", 256);
    }
    else
    {
      if ( v13 > 0 )
      {
LABEL_xAFF78:
        v14 = *(int **)(a1 + 20);
        v15 = v14[2];
        v16 = *v14;
        v7 = EVP_PKEY_verify(v9);
        if ( v7 <= 0 )
        {
          v7 = 0;
          ERR_put_error(46, 154, 158, (int)"cms_sd.c", 871);
        }

        goto LABEL_xAFF8E;
      }

      ERR_put_error(46, 170, 111, (int)"cms_sd.c", 260);
    }
  }

  v7 = -1;

LABEL_xAFF8E:
  if ( v9 )
  {
    EVP_PKEY_CTX_free(v9);
  }

LABEL_xAFF00:
  EVP_MD_CTX_cleanup((unsigned __int8 **)s);
  return v7;
}
