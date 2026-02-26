int __fastcall cms_EncryptedContent_init_bio(int a1, int a2)
{
  int *v3; // r9
  _BOOL4 v4; // r6
  int v5; // r0
  int v6; // r0
  int v7; // r7
  _DWORD *v8; // r1
  unsigned __int8 *v9; // r5
  unsigned int *v10; // r0
  unsigned int v11; // r0
  _BYTE *v12; // r11
  int v13; // r0
  int v14; // r1
  int v15; // r3
  int v16; // r10
  int v17; // r0
  int v18; // r6
  unsigned __int8 *v19; // r0
  char *v21; // r0
  char *v22; // r0
  _DWORD *cipherbyname; // r0
  size_t v24; // r8
  int v25; // r0
  void *s; // [sp+Ch] [bp-18h] BYREF
  _BYTE v27[20]; // [sp+10h] [bp-14h] BYREF

  v3 = *(int **)(a1 + 4);
  v4 = *(_DWORD *)(a1 + 12) != 0;
  v5 = BIO_f_cipher(a1, a2);
  v6 = BIO_new(v5);
  v7 = v6;
  if ( !v6 )
  {
    ERR_put_error(46, 120, 65, (int)"cms_enc.c", 88);
    return v7;
  }

  BIO_ctrl(v6, 129, 0, (int)&s);
  if ( v4 )
  {
    v8 = *(_DWORD **)(a1 + 12);
    if ( *(_DWORD *)(a1 + 16) )
    {
      *(_DWORD *)(a1 + 12) = 0;
    }

    v9 = nullptr;
    if ( EVP_CipherInit_ex((char *)s, v8, nullptr, 0, nullptr, 1) > 0 )
    {
      v10 = (unsigned int *)EVP_CIPHER_CTX_cipher((int)s);
      v11 = EVP_CIPHER_type(v10);
      *v3 = (int)OBJ_nid2obj(v11);
      if ( EVP_CIPHER_CTX_iv_length((int)s) <= 0 )
      {
        v12 = nullptr;
      }
      else
      {
        if ( RAND_pseudo_bytes((int)v27) <= 0 )
        {
          v24 = 0;
          goto LABEL_x3F9C;
        }

        v12 = v27;
      }

      v9 = nullptr;
      v13 = EVP_CIPHER_CTX_key_length((int)s);
      v24 = v13;
      if ( *(_DWORD *)(a1 + 16) )
      {
        goto LABEL_x3E72;
      }

      goto LABEL_x3F64;
    }

    goto LABEL_x4066;
  }

  v21 = OBJ_obj2nid(*v3);
  v22 = OBJ_nid2sn((unsigned int)v21);
  cipherbyname = (_DWORD *)EVP_get_cipherbyname((int)v22);
  if ( !cipherbyname )
  {
    v24 = 0;
    v9 = nullptr;
    ERR_put_error(46, 120, 148, (int)"cms_enc.c", 105);
    goto LABEL_x3F9C;
  }

  if ( EVP_CipherInit_ex((char *)s, cipherbyname, nullptr, 0, nullptr, 0) <= 0 )
  {
LABEL_x4066:
    v24 = 0;
    ERR_put_error(46, 120, 101, (int)"cms_enc.c", 112);
    v9 = nullptr;

LABEL_x3F9C:
    v19 = *(unsigned __int8 **)(a1 + 16);
    if ( v19 )
    {
      goto LABEL_x3F0C;
    }

LABEL_x3FA2:
    v18 = (int)v19;
    goto LABEL_x3ECE;
  }

  if ( EVP_CIPHER_asn1_to_param((int *)s, v3[1]) <= 0 )
  {
    v24 = 0;
    v9 = nullptr;
    ERR_put_error(46, 120, 102, (int)"cms_enc.c", 128);
    goto LABEL_x3F9C;
  }

  v12 = nullptr;
  v13 = EVP_CIPHER_CTX_key_length((int)s);
  v24 = v13;

LABEL_x3F64:
  v9 = CRYPTO_malloc(v13, (int)"cms_enc.c", 134);
  if ( !v9 )
  {
    ERR_put_error(46, 120, 65, (int)"cms_enc.c", 136);
    goto LABEL_x3F9C;
  }

  if ( EVP_CIPHER_CTX_rand_key(s, (int)v9) <= 0 )
  {
    goto LABEL_x3F9C;
  }

  if ( !*(_DWORD *)(a1 + 16) )
  {
    *(_DWORD *)(a1 + 16) = v9;
    *(_DWORD *)(a1 + 20) = v24;
    if ( v4 )
    {
      v15 = (int)v9;
      v16 = 1;
      v9 = nullptr;
      goto LABEL_x3E88;
    }

    v9 = nullptr;
    ERR_clear_error();
  }

LABEL_x3E72:
  v14 = *(_DWORD *)(a1 + 20);
  if ( v14 == v24 || EVP_CIPHER_CTX_set_key_length(s, v14) > 0 )
  {
    v15 = *(_DWORD *)(a1 + 16);
    v16 = 0;
    goto LABEL_x3E88;
  }

  if ( !v4 && !*(_DWORD *)(a1 + 24) )
  {
    v16 = 0;
    OPENSSL_cleanse(*(unsigned __int8 **)(a1 + 16), *(_DWORD *)(a1 + 20));
    CRYPTO_free(*(void **)(a1 + 16));
    *(_DWORD *)(a1 + 16) = v9;
    v9 = nullptr;
    *(_DWORD *)(a1 + 20) = v24;
    ERR_clear_error();
    v15 = *(_DWORD *)(a1 + 16);

LABEL_x3E88:
    if ( EVP_CipherInit_ex((char *)s, nullptr, nullptr, v15, v12, v4) <= 0 )
    {
      ERR_put_error(46, 120, 101, (int)"cms_enc.c", 179);
      v18 = 0;
    }
    else
    {
      if ( v12 )
      {
        v17 = ASN1_TYPE_new();
        v18 = v17;
        v3[1] = v17;
        if ( !v17 )
        {
          ERR_put_error(46, 120, 65, (int)"cms_enc.c", 186);
          goto LABEL_x3EC4;
        }

        if ( EVP_CIPHER_param_to_asn1((int *)s, v17) <= 0 )
        {
          ERR_put_error(46, 120, 102, (int)"cms_enc.c", 191);
          v18 = 0;
          goto LABEL_x3EC4;
        }
      }

      v18 = 1;
    }

LABEL_x3EC4:
    v19 = *(unsigned __int8 **)(a1 + 16);
    if ( !v19 || v16 )
    {
      goto LABEL_x3ECE;
    }

    goto LABEL_x3F0E;
  }

  ERR_put_error(46, 120, 118, (int)"cms_enc.c", 163);
  v19 = *(unsigned __int8 **)(a1 + 16);
  if ( !v19 )
  {
    goto LABEL_x3FA2;
  }

LABEL_x3F0C:
  v18 = 0;

LABEL_x3F0E:
  OPENSSL_cleanse(v19, *(_DWORD *)(a1 + 20));
  CRYPTO_free(*(void **)(a1 + 16));
  *(_DWORD *)(a1 + 16) = 0;

LABEL_x3ECE:
  if ( v9 )
  {
    OPENSSL_cleanse(v9, v24);
    CRYPTO_free(v9);
  }

  if ( !v18 )
  {
    v25 = v7;
    v7 = 0;
    BIO_free(v25);
  }

  return v7;
}
