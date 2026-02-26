int __fastcall ssl_cipher_get_evp(int *a1, int *a2, int *a3, _DWORD *a4, _DWORD *a5, _DWORD *a6, int a7)
{
  int v7; // r5
  int v12; // r0
  int v13; // r3
  int v14; // r0
  _BOOL4 v15; // r1
  _BOOL4 v16; // r3
  int v17; // r1
  int v18; // r3
  int v19; // r0
  int cipherbyname; // r0
  int v22; // r3
  int v23; // r1
  int v24; // r3
  _BOOL4 v25; // r3
  int v26; // r3
  int v27; // r3
  int v28; // r0
  int v29; // r3
  int v30; // r3
  int v31[3]; // [sp+4h] [bp-Ch] BYREF

  v7 = a1[110];
  if ( !v7 )
  {
    return 0;
  }

  if ( a6 )
  {
    CRYPTO_THREAD_run_once(&ssl_load_builtin_comp_once, do_load_builtin_compressions_ossl_);
    v12 = ssl_comp_methods[0];
    v13 = a1[109];
    *a6 = 0;
    v31[0] = v13;
    if ( v12 )
    {
      v14 = OPENSSL_sk_find(v12, v31);
      *a6 = OPENSSL_sk_value(ssl_comp_methods[0], v14);
    }

    v15 = a2 == nullptr;
    v16 = a3 == nullptr;
    if ( !v15 || !v16 )
    {
      v17 = v15 || v16;
      if ( !v17 )
      {
        goto LABEL_xEC;
      }

      return 0;
    }

    return 1;
  }

  v17 = a2 == nullptr || a3 == nullptr;
  if ( v17 )
  {
    return 0;
  }

LABEL_xEC:
  while ( *(_DWORD *)(v7 + 24) != ssl_cipher_table_cipher[2 * v17] )
  {
    if ( ++v17 == 22 )
    {
      *a2 = 0;
      goto LABEL_xFE;
    }
  }

  if ( v17 == 5 )
  {
    *a2 = EVP_enc_null();
  }
  else
  {
    *a2 = ssl_comp_methods[v17 + 2];
  }

LABEL_xFE:
  v18 = *(_DWORD *)(v7 + 28);
  switch ( v18 )
  {
    case 1:
      v23 = 0;
      goto LABEL_x1B6;

    case 2:
      v23 = 1;
      goto LABEL_x1B6;

    case 4:
      v23 = 2;
      goto LABEL_x1B6;

    case 8:
      v23 = 3;
      goto LABEL_x1B6;

    case 16:
      v23 = 4;
      goto LABEL_x1B6;

    case 32:
      v23 = 5;
      goto LABEL_x1B6;

    case 128:
      v23 = 6;
      goto LABEL_x1B6;

    case 256:
      v23 = 7;
      goto LABEL_x1B6;

    case 512:
      v23 = 8;
      goto LABEL_x1B6;

    case 0:
      v23 = 9;

LABEL_x1B6:
      v24 = ssl_comp_methods[v23 + 25];
      *a3 = v24;
      if ( a4 )
      {
        *a4 = ssl_mac_pkey_id[v23];
      }

      if ( a5 )
      {
        *a5 = ssl_comp_methods[v23 + 37];
      }

      v19 = *a2;
      if ( !*a2 )
      {
        return 0;
      }

      if ( v24 )
      {
        goto LABEL_x1F8;
      }

      goto LABEL_x1F0;
  }

  *a3 = 0;
  if ( a4 )
  {
    *a4 = 0;
  }

  if ( a5 )
  {
    *a5 = 0;
  }

  v19 = *a2;
  if ( *(_DWORD *)(v7 + 28) == 64 )
  {
    a4 = nullptr;
  }

  if ( !v19 )
  {
    return 0;
  }

LABEL_x1F0:
  if ( (EVP_CIPHER_flags(v19) & 0x200000) == 0 )
  {
    return 0;
  }

LABEL_x1F8:
  if ( a4 && !*a4 )
  {
    return 0;
  }

  if ( a7 )
  {
    return 1;
  }

  if ( *a1 >> 8 == 3 )
  {
    v25 = *a1 == 768;
  }
  else
  {
    *a1;
    v25 = 1;
  }

  if ( v25 )
  {
    return 1;
  }

  v26 = *(_DWORD *)(v7 + 24);
  if ( v26 != 4 )
  {
LABEL_x22E:
    if ( v26 == 64 )
    {
      v29 = *(_DWORD *)(v7 + 28);
      if ( v29 != 2 )
      {
        goto LABEL_x2AA;
      }

      cipherbyname = EVP_get_cipherbyname("AES-128-CBC-HMAC-SHA1");
      if ( cipherbyname )
      {
        goto LABEL_x24C;
      }

      v22 = *(_DWORD *)(v7 + 24);
      if ( v22 != 128 )
      {
        if ( v22 != 64 )
        {
          return 1;
        }

LABEL_x2DA:
        v29 = *(_DWORD *)(v7 + 28);

LABEL_x2AA:
        if ( v29 != 16 )
        {
          return 1;
        }

        cipherbyname = EVP_get_cipherbyname("AES-128-CBC-HMAC-SHA256");
        if ( !cipherbyname )
        {
          v30 = *(_DWORD *)(v7 + 24);

LABEL_x2BE:
          if ( v30 != 128 )
          {
            return 1;
          }

          v27 = *(_DWORD *)(v7 + 28);
          goto LABEL_x23C;
        }

LABEL_x24C:
        *a2 = cipherbyname;
        *a3 = 0;
        return 1;
      }
    }

    else if ( v26 != 128 )
    {
      return 1;
    }

    v27 = *(_DWORD *)(v7 + 28);
    if ( v27 != 2 )
    {
LABEL_x23C:
      if ( v27 == 16 )
      {
        cipherbyname = EVP_get_cipherbyname("AES-256-CBC-HMAC-SHA256");
        if ( cipherbyname )
        {
          goto LABEL_x24C;
        }
      }

      return 1;
    }

    cipherbyname = EVP_get_cipherbyname("AES-256-CBC-HMAC-SHA1");
    if ( cipherbyname )
    {
      goto LABEL_x24C;
    }

    v30 = *(_DWORD *)(v7 + 24);
    if ( v30 != 64 )
    {
      goto LABEL_x2BE;
    }

    goto LABEL_x2DA;
  }

  if ( *(_DWORD *)(v7 + 28) != 1 )
  {
    return 1;
  }

  v28 = EVP_get_cipherbyname("RC4-HMAC-MD5");
  if ( !v28 )
  {
    v26 = *(_DWORD *)(v7 + 24);
    goto LABEL_x22E;
  }

  *a2 = v28;
  *a3 = 0;
  return 1;
}
