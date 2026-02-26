int __fastcall cms_SignedData_final(int *a1, _DWORD *a2)
{
  _DWORD *v4; // r6
  unsigned int v5; // r5
  int v6; // r4
  int v7; // r3
  int (*v8)(void); // r7
  int v9; // r0
  int v10; // r10
  int v11; // r4
  int *v13; // r10
  int v14; // r0
  _BYTE *v15; // r11
  _DWORD *v16; // r0
  int v17; // r0
  _BYTE *v18; // r7
  _DWORD *v19; // r0
  int v20; // [sp+8h] [bp-64h] BYREF
  int v21; // [sp+Ch] [bp-60h] BYREF
  void *s[6]; // [sp+10h] [bp-5Ch] BYREF
  _BYTE v23[68]; // [sp+28h] [bp-44h] BYREF

  if ( OBJ_obj2nid(*a1) == (char *)22 )
  {
    v4 = (_DWORD *)a1[1];
    if ( v4 )
    {
      v4 = (_DWORD *)v4[5];
    }
  }
  else
  {
    ERR_put_error(46, 133, 108, (int)"cms_sd.c", 72);
    v4 = nullptr;
  }

  v5 = 0;
  if ( sk_num((int)v4) <= 0 )
  {
LABEL_xCF7A:
    *(_DWORD *)(*(_DWORD *)(a1[1] + 8) + 8) = 0;
    return 1;
  }

  while ( 1 )
  {
    v6 = sk_value(v4, v5);
    EVP_MD_CTX_init(s);
    if ( !*(_DWORD *)(v6 + 32) )
    {
      ERR_put_error(46, 150, 133, (int)"cms_sd.c", 585);
      return 0;
    }

    if ( !cms_DigestAlgorithm_find_ctx((unsigned __int8 **)s, a2, *(_DWORD **)(v6 + 8)) )
    {
      v11 = 0;
      goto LABEL_xCF62;
    }

    if ( *(_DWORD *)(v6 + 60) )
    {
      v7 = *(_DWORD *)(*(_DWORD *)(v6 + 32) + 12);
      if ( v7 )
      {
        v8 = *(int (**)(void))(v7 + 88);
        if ( v8 )
        {
          v9 = v8();
          if ( v9 == -2 )
          {
            ERR_put_error(46, 170, 125, (int)"cms_sd.c", 256);
          }
          else
          {
            if ( v9 > 0 )
            {
              goto LABEL_xCF3E;
            }

            ERR_put_error(46, 170, 111, (int)"cms_sd.c", 260);
          }

LABEL_xCF60:
          v11 = 0;

LABEL_xCF62:
          EVP_MD_CTX_cleanup((unsigned __int8 **)s);
          goto LABEL_xCF68;
        }
      }
    }

LABEL_xCF3E:
    if ( CMS_signed_get_attr_count(v6) >= 0 )
    {
      v10 = **(_DWORD **)(a1[1] + 8);
      if ( EVP_DigestFinal_ex(s, (int)v23, &v21) )
      {
        if ( CMS_signed_add1_attr_by_NID(v6, 51, 4, v23, v21) )
        {
          if ( CMS_signed_add1_attr_by_NID(v6, 50, 6, v10, -1) > 0 )
          {
            v14 = v6;
            v11 = 1;
            if ( CMS_SignerInfo_sign(v14) )
            {
              goto LABEL_xCF62;
            }
          }
        }
      }

      goto LABEL_xCF60;
    }

    v13 = *(int **)(v6 + 60);
    if ( !v13 )
    {
      v17 = EVP_PKEY_size(*(_DWORD *)(v6 + 32));
      v18 = CRYPTO_malloc(v17, (int)"cms_sd.c", 635);
      if ( v18 )
      {
        if ( EVP_SignFinal(s, (int)v18, &v21, *(int **)(v6 + 32)) )
        {
          v19 = *(_DWORD **)(v6 + 20);
          v11 = 1;
          ASN1_STRING_set0(v19, (int)v18, v21);
          goto LABEL_xCF62;
        }

        ERR_put_error(46, 150, 139, (int)"cms_sd.c", 641);
        CRYPTO_free(v18);
      }
      else
      {
        ERR_put_error(46, 150, 65, (int)"cms_sd.c", 637);
      }

      goto LABEL_xCF60;
    }

    if ( EVP_DigestFinal_ex(s, (int)v23, &v21) )
    {
      v20 = EVP_PKEY_size(*(_DWORD *)(v6 + 32));
      v15 = CRYPTO_malloc(v20, (int)"cms_sd.c", 624);
      if ( v15 )
      {
        if ( EVP_PKEY_sign(v13, (int)v15, (unsigned int *)&v20, (int)v23, v21) > 0 )
        {
          v16 = *(_DWORD **)(v6 + 20);
          v11 = 1;
          ASN1_STRING_set0(v16, (int)v15, v20);
          goto LABEL_xCFA6;
        }
      }
      else
      {
        ERR_put_error(46, 150, 65, (int)"cms_sd.c", 626);
      }
    }

    v11 = 0;

LABEL_xCFA6:
    EVP_MD_CTX_cleanup((unsigned __int8 **)s);
    EVP_PKEY_CTX_free(v13);

LABEL_xCF68:
    if ( !v11 )
    {
      return 0;
    }

    if ( (int)++v5 >= sk_num((int)v4) )
    {
      goto LABEL_xCF7A;
    }
  }
}
