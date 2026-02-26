int __fastcall CMS_RecipientInfo_decrypt(int a1, int *a2)
{
  int v3; // r4
  int v4; // r6
  int v5; // r8
  int *v6; // r0
  int v7; // r5
  _BYTE *v8; // r7
  _DWORD *v9; // r0
  int v11; // r4
  int v12; // r6
  char *v13; // r0
  int v14; // r1
  _DWORD *v15; // r3
  _BYTE *v16; // r8
  int v17; // r0
  unsigned __int8 *v18; // r0
  int v19; // r3
  int v20; // [sp+8h] [bp-F8h] BYREF
  unsigned __int8 v21[244]; // [sp+Ch] [bp-F4h] BYREF

  v3 = *a2;
  if ( *a2 != 2 )
  {
    if ( v3 == 3 )
    {
      return cms_RecipientInfo_pwri_crypt(a1);
    }

    if ( v3 )
    {
      v7 = 0;
      ERR_put_error(46, 134, 155, (int)"cms_env.c", 819);
      return v7;
    }

    v4 = a2[1];
    v5 = *(_DWORD *)(*(_DWORD *)(a1 + 4) + 12);
    if ( !*(_DWORD *)(v4 + 20) )
    {
      v7 = 0;
      ERR_put_error(46, 140, 133, (int)"cms_env.c", 429);
      return v7;
    }

    v6 = EVP_PKEY_CTX_new(*(_DWORD **)(v4 + 20), (_DWORD *)*a2);
    *(_DWORD *)(v4 + 24) = v6;
    if ( v6 )
    {
      if ( EVP_PKEY_decrypt_init(v6) > 0 && cms_env_asn1_ctrl(a2, 1) )
      {
        if ( EVP_PKEY_CTX_ctrl(*(_DWORD *)(v4 + 24), -1, 512) <= 0 )
        {
          v7 = 0;
          v8 = nullptr;
          ERR_put_error(46, 140, 110, (int)"cms_env.c", 445);
          goto LABEL_x9B2;
        }

        if ( EVP_PKEY_decrypt(
               *(int **)(v4 + 24),
               0,
               (unsigned int *)&v20,
               *(_DWORD *)(*(_DWORD *)(v4 + 12) + 8),
               **(_DWORD **)(v4 + 12)) > 0 )
        {
          v8 = CRYPTO_malloc(v20, (int)"cms_env.c", 454);
          if ( v8 )
          {
            if ( EVP_PKEY_decrypt(
                   *(int **)(v4 + 24),
                   (int)v8,
                   (unsigned int *)&v20,
                   *(_DWORD *)(*(_DWORD *)(v4 + 12) + 8),
                   **(_DWORD **)(v4 + 12)) <= 0 )
            {
              ERR_put_error(46, 140, 104, (int)"cms_env.c", 464);
              v3 = 1;
              v7 = 0;
            }
            else
            {
              v18 = *(unsigned __int8 **)(v5 + 16);
              if ( v18 )
              {
                OPENSSL_cleanse(v18, *(_DWORD *)(v5 + 20));
                CRYPTO_free(*(void **)(v5 + 16));
              }

              v19 = v20;
              v3 = 0;
              v7 = 1;
              *(_DWORD *)(v5 + 16) = v8;
              *(_DWORD *)(v5 + 20) = v19;
            }
          }
          else
          {
            v3 = 0;
            ERR_put_error(46, 140, 65, (int)"cms_env.c", 457);
            v7 = 0;
          }

          goto LABEL_x9B2;
        }
      }

      v3 = 0;
      v7 = 0;
      v8 = nullptr;

LABEL_x9B2:
      v9 = *(_DWORD **)(v4 + 24);
      if ( v9 )
      {
        EVP_PKEY_CTX_free(v9);
        *(_DWORD *)(v4 + 24) = 0;
      }

      if ( v3 )
      {
        v7 = 0;
        CRYPTO_free(v8);
      }

      return v7;
    }

    return 0;
  }

  v11 = a2[1];
  v7 = *(_DWORD *)(v11 + 16);
  v12 = *(_DWORD *)(*(_DWORD *)(a1 + 4) + 12);
  if ( !v7 )
  {
    ERR_put_error(46, 135, 130, (int)"cms_env.c", 749);
    return v7;
  }

  v13 = OBJ_obj2nid(**(_DWORD **)(v11 + 8)) - 788;
  if ( (unsigned int)v13 > 2 )
  {
    v14 = 0;
  }
  else
  {
    v15 = CSWTCH_9;
  }

  if ( (unsigned int)v13 <= 2 )
  {
    v14 = v15[(_DWORD)v13];
  }

  if ( *(_DWORD *)(v11 + 20) != v14 )
  {
    ERR_put_error(46, 135, 118, (int)"cms_env.c", 756);
    return 0;
  }

  if ( **(int **)(v11 + 12) > 15 )
  {
    v7 = AES_set_decrypt_key(*(_DWORD *)(v11 + 16), 8 * v14, v21);
    if ( v7 )
    {
      ERR_put_error(46, 135, 115, (int)"cms_env.c", 770);
      v7 = 0;
    }
    else
    {
      v16 = CRYPTO_malloc(**(_DWORD **)(v11 + 12) - 8, (int)"cms_env.c", 774);
      if ( v16 )
      {
        v17 = AES_unwrap_key(v21, 0, v16, *(_DWORD *)(*(_DWORD *)(v11 + 12) + 8), **(_DWORD **)(v11 + 12));
        if ( v17 <= 0 )
        {
          ERR_put_error(46, 135, 157, (int)"cms_env.c", 786);
          CRYPTO_free(v16);
        }
        else
        {
          v7 = 1;
          *(_DWORD *)(v12 + 16) = v16;
          *(_DWORD *)(v12 + 20) = v17;
        }
      }
      else
      {
        v7 = 0;
        ERR_put_error(46, 135, 65, (int)"cms_env.c", 777);
      }
    }
  }
  else
  {
    v7 = 0;
    ERR_put_error(46, 135, 117, (int)"cms_env.c", 764);
  }

  OPENSSL_cleanse(v21, 244u);
  return v7;
}
