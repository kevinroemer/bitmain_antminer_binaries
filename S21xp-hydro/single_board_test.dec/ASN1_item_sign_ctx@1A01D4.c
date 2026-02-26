unsigned int __fastcall ASN1_item_sign_ctx(
        unsigned __int8 *a1,
        int a2,
        int a3,
        unsigned int *a4,
        signed int *a5,
        int a6)
{
  int v10; // r6
  int v11; // r0
  bool v12; // zf
  int v13; // r5
  int v14; // r3
  int (__fastcall *v15)(int, unsigned __int8 *, signed int *, int, int, unsigned int *); // r7
  int v16; // r0
  size_t v17; // r7
  int v18; // r6
  unsigned __int8 *v19; // r0
  unsigned __int8 *v20; // r5
  void *v21; // r0
  unsigned int v22; // r2
  unsigned int v23; // r3
  int v25; // r0
  int v26; // r6
  char **v27; // r0
  char **v28; // r0
  void *ptr; // [sp+14h] [bp-10h] BYREF
  unsigned int v30; // [sp+18h] [bp-Ch] BYREF
  unsigned int v31; // [sp+1Ch] [bp-8h] BYREF

  ptr = nullptr;
  v30 = 0;
  v10 = EVP_MD_CTX_md(a6);
  v11 = EVP_PKEY_CTX_get0_pkey(*(_DWORD *)(a6 + 16));
  v12 = v10 == 0;
  if ( v10 )
  {
    v12 = v11 == 0;
  }

  v13 = v11;
  if ( v12 )
  {
    ERR_put_error(13, 220, 217, (int)"a_sign.c", 247);
    return 0;
  }

  v14 = *(_DWORD *)(v11 + 12);
  v15 = *(int (__fastcall **)(int, unsigned __int8 *, signed int *, int, int, unsigned int *))(v14 + 104);
  if ( !v15 )
  {
    if ( (*(_DWORD *)(v10 + 12) & 4) != 0 )
    {
LABEL_x33A:
      v25 = EVP_MD_type(v10);
      if ( OBJ_find_sigid_by_algs(&v31, v25, **(_DWORD **)(v13 + 12)) )
      {
        v14 = *(_DWORD *)(v13 + 12);

LABEL_x35E:
        if ( (*(_DWORD *)(v14 + 8) & 4) != 0 )
        {
          v26 = 5;
        }
        else
        {
          v26 = -1;
        }

        if ( a2 )
        {
          v27 = OBJ_nid2obj(v31);
          X509_ALGOR_set0(a2, (int)v27, v26, 0);
        }

        if ( a3 )
        {
          v28 = OBJ_nid2obj(v31);
          X509_ALGOR_set0(a3, (int)v28, v26, 0);
        }

        goto LABEL_x23E;
      }

LABEL_x3BA:
      ERR_put_error(13, 220, 198, (int)"a_sign.c", 276);
      return 0;
    }

LABEL_x35A:
    v31 = *(_DWORD *)(v10 + 4);
    goto LABEL_x35E;
  }

  v16 = v15(a6, a1, a5, a2, a3, a4);
  if ( v16 == 1 )
  {
    v18 = 0;
    v17 = 0;
    v20 = nullptr;
    v30 = *a4;
  }
  else
  {
    if ( v16 > 0 )
    {
      if ( v16 != 2 )
      {
LABEL_x23E:
        v17 = ASN1_item_i2d(a5, &ptr, a1);
        v18 = EVP_PKEY_size(v13);
        v30 = v18;
        v19 = CRYPTO_malloc(v18, (int)"a_sign.c", 296);
        v20 = v19;
        if ( ptr && v19 )
        {
          if ( EVP_DigestUpdate(a6) && EVP_DigestSignFinal(a6, (int)v20, &v30) )
          {
            v21 = (void *)a4[2];
            if ( v21 )
            {
              CRYPTO_free(v21);
            }

            v22 = a4[3];
            v23 = v30;
            a4[2] = (unsigned int)v20;
            v20 = nullptr;
            *a4 = v23;
            a4[3] = v22 & 0xFFFFFFF0 | 8;
          }
          else
          {
            v30 = 0;
            ERR_put_error(13, 220, 6, (int)"a_sign.c", 306);
          }
        }
        else
        {
          v30 = 0;
          ERR_put_error(13, 220, 65, (int)"a_sign.c", 299);
        }

        goto LABEL_x2C2;
      }

      v14 = *(_DWORD *)(v13 + 12);
      if ( (*(_DWORD *)(v10 + 12) & 4) != 0 )
      {
        if ( !v14 )
        {
          goto LABEL_x3BA;
        }

        goto LABEL_x33A;
      }

      goto LABEL_x35A;
    }

    v18 = 0;
    v17 = 0;
    v20 = nullptr;
    ERR_put_error(13, 220, 6, (int)"a_sign.c", 263);
  }

LABEL_x2C2:
  EVP_MD_CTX_cleanup((unsigned __int8 **)a6);
  if ( ptr )
  {
    OPENSSL_cleanse((unsigned __int8 *)ptr, v17);
    CRYPTO_free(ptr);
  }

  if ( v20 )
  {
    OPENSSL_cleanse(v20, v18);
    CRYPTO_free(v20);
  }

  return v30;
}
