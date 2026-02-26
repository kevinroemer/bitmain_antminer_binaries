int __fastcall ssl_cipher_get_evp(int *a1, int *a2, _DWORD *a3, _DWORD *a4, _DWORD *a5, _DWORD *a6)
{
  int v6; // r7
  int v11; // r3
  int v12; // r0
  int v13; // r1
  bool v14; // zf
  int v15; // r2
  unsigned int v16; // r3
  int v17; // r3
  unsigned int v18; // r2
  int v20; // r3
  int v21; // r3
  int cipherbyname; // r0
  int v23; // r3
  int v24[4]; // [sp+4h] [bp-10h] BYREF

  v6 = a1[45];
  if ( !v6 )
  {
    return 0;
  }

  if ( a6 )
  {
    load_builtin_compressions();
    v11 = a1[44];
    v12 = ssl_comp_methods[0];
    *a6 = 0;
    v24[0] = v11;
    if ( v12 )
    {
      v13 = sk_find(v12, v24);
      if ( v13 >= 0 )
      {
        *a6 = sk_value(ssl_comp_methods[0], v13);
      }
      else
      {
        *a6 = 0;
      }
    }
  }

  v14 = a2 == nullptr;
  if ( a2 )
  {
    v14 = a3 == nullptr;
  }

  if ( v14 )
  {
    return 0;
  }

  v15 = 0;
  v16 = *(_DWORD *)(v6 + 20);
  if ( v16 == 64 )
  {
    v15 = 6;
    goto LABEL_xA9E;
  }

  if ( v16 <= 64 )
  {
    if ( v16 == 4 )
    {
      v15 = 2;
    }

    else if ( v16 > 4 )
    {
      switch ( v16 )
      {
        case 16u:
          v15 = 4;
          break;

        case 32u:
          *a2 = EVP_enc_null();
          goto LABEL_xAA8;

        case 8u:
          v15 = 3;
          break;

        default:
          goto LABEL_xA88;
      }
    }

    else if ( v16 != 1 )
    {
      if ( v16 != 2 )
      {
        goto LABEL_xA88;
      }

      v15 = 1;
    }

LABEL_xA9E:
    *a2 = ssl_comp_methods[v15 + 1];
    goto LABEL_xAA8;
  }

  if ( v16 == 1024 )
  {
    v15 = 10;
    goto LABEL_xA9E;
  }

  if ( v16 > 1024 )
  {
    switch ( v16 )
    {
      case 4096u:
        v15 = 12;
        break;

      case 8192u:
        v15 = 13;
        break;

      case 2048u:
        v15 = 11;
        break;

      default:
        goto LABEL_xA88;
    }

    goto LABEL_xA9E;
  }

  switch ( v16 )
  {
    case 256u:
      v15 = 8;
      goto LABEL_xA9E;

    case 512u:
      v15 = 9;
      goto LABEL_xA9E;

    case 128u:
      v15 = 7;
      goto LABEL_xA9E;
  }

LABEL_xA88:
  *a2 = 0;

LABEL_xAA8:
  v17 = *(_DWORD *)(v6 + 24);
  if ( (unsigned int)(v17 - 1) > 31 || (v18 = CSWTCH_86[v17 - 1], v18 > 5) )
  {
    *a3 = 0;
    if ( a4 )
    {
      *a4 = 0;
    }

    if ( a5 )
    {
      *a5 = 0;
    }

    if ( v17 == 64 )
    {
      a4 = nullptr;
    }
  }
  else
  {
    *a3 = ssl_comp_methods[v18 + 15];
    if ( a4 )
    {
      *a4 = ssl_mac_pkey_id[v18];
    }

    if ( a5 )
    {
      *a5 = ssl_comp_methods[v18 + 21];
    }
  }

  if ( !*a2 || !*a3 && (EVP_CIPHER_flags(*a2) & 0x200000) == 0 || a4 && !*a4 )
  {
    return 0;
  }

  if ( *a1 >> 8 != 3 || *a1 <= 768 )
  {
    return 1;
  }

  v20 = *(_DWORD *)(v6 + 20);
  if ( v20 == 4 )
  {
    if ( *(_DWORD *)(v6 + 24) != 1 )
    {
      return 1;
    }

    cipherbyname = EVP_get_cipherbyname("RC4-HMAC-MD5");
    if ( cipherbyname )
    {
      goto LABEL_xB58;
    }

    v20 = *(_DWORD *)(v6 + 20);
  }

  if ( v20 == 64 )
  {
    v23 = *(_DWORD *)(v6 + 24);
    if ( v23 != 2 )
    {
      goto LABEL_xB8E;
    }

    cipherbyname = EVP_get_cipherbyname("AES-128-CBC-HMAC-SHA1");
    if ( cipherbyname )
    {
      goto LABEL_xB58;
    }

    v20 = *(_DWORD *)(v6 + 20);
  }

  if ( v20 == 128 )
  {
    v21 = *(_DWORD *)(v6 + 24);
    if ( v21 != 2 )
    {
LABEL_xB4A:
      if ( v21 == 16 )
      {
        cipherbyname = EVP_get_cipherbyname("AES-256-CBC-HMAC-SHA256");
        if ( cipherbyname )
        {
          goto LABEL_xB58;
        }
      }

      return 1;
    }

    cipherbyname = EVP_get_cipherbyname("AES-256-CBC-HMAC-SHA1");
    if ( cipherbyname )
    {
      goto LABEL_xB58;
    }

    v20 = *(_DWORD *)(v6 + 20);
  }

  if ( v20 != 64 )
  {
    goto LABEL_xB9E;
  }

  v23 = *(_DWORD *)(v6 + 24);

LABEL_xB8E:
  if ( v23 != 16 )
  {
    return 1;
  }

  cipherbyname = EVP_get_cipherbyname("AES-128-CBC-HMAC-SHA256");
  if ( !cipherbyname )
  {
    v20 = *(_DWORD *)(v6 + 20);

LABEL_xB9E:
    if ( v20 != 128 )
    {
      return 1;
    }

    v21 = *(_DWORD *)(v6 + 24);
    goto LABEL_xB4A;
  }

LABEL_xB58:
  *a2 = cipherbyname;
  *a3 = 0;
  return 1;
}
