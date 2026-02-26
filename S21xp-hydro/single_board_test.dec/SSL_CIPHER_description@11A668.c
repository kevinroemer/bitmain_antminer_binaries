const char *__fastcall SSL_CIPHER_description(int a1, int a2, int a3)
{
  int v5; // r7
  int v6; // r1
  int v7; // r10
  unsigned int v8; // r0
  unsigned int v9; // r6
  const char *v10; // r3
  char *v11; // r11
  int v12; // r9
  const char *v13; // r7
  bool v14; // cc
  const char *v15; // r8
  const char *v16; // r9
  int v17; // r7
  const char *v18; // r6
  const char *v19; // r10
  unsigned int v20; // r12
  int v21; // r1
  int v23; // [sp+18h] [bp-Ch]
  char v24; // [sp+1Ch] [bp-8h]

  v5 = *(_DWORD *)(a1 + 36);
  v6 = *(_DWORD *)(a1 + 32) & 2;
  v7 = *(_DWORD *)(a1 + 32) & 8;
  v8 = *(_DWORD *)(a1 + 12);
  v9 = *(_DWORD *)(a1 + 16);
  v10 = *(const char **)(a1 + 20);
  v11 = *(char **)(a1 + 28);
  v24 = v5;
  if ( v7 )
  {
    LOBYTE(v7) = 1;
    v12 = 512;
    v23 = 5;
  }
  else
  {
    if ( v10 == (const char *)1 )
    {
      v17 = 8;
    }
    else
    {
      v17 = 7;
    }

    v12 = 1024;
    v23 = v17;
  }

  v13 = " export";
  if ( !v6 )
  {
    v13 = &value;
  }

  if ( ((unsigned __int8)v11 & 1) != 0 )
  {
    v15 = "SSLv2";
    goto LABEL_xA6D8;
  }

  if ( ((unsigned __int8)v11 & 2) == 0 )
  {
    v15 = "unknown";
    v11 = "TLSv1.2";
    if ( (*(_DWORD *)(a1 + 28) & 4) != 0 )
    {
      v15 = "TLSv1.2";
    }

LABEL_xA6D8:
    v14 = v8 > 32;
    if ( v8 == 32 )
    {
      goto LABEL_xA6BE;
    }

    goto LABEL_xA6DC;
  }

  v14 = v8 > 32;
  v15 = "SSLv3";
  if ( v8 == 32 )
  {
LABEL_xA6BE:
    v16 = "ECDH/RSA";
    goto LABEL_xA6F8;
  }

LABEL_xA6DC:
  if ( v14 )
  {
    if ( v8 == 256 )
    {
      v16 = "PSK";
    }

    else if ( v8 > 256 )
    {
      if ( v8 == 512 )
      {
        v16 = "GOST";
      }
      else
      {
        if ( v8 != 1024 )
        {
          goto LABEL_xA6F4;
        }

        v16 = "SRP";
      }
    }

    else if ( v8 == 64 )
    {
      v16 = "ECDH/ECDSA";
    }
    else
    {
      if ( v8 != 128 )
      {
        goto LABEL_xA6F4;
      }

      v16 = "ECDH";
    }
  }

  else if ( v8 == 4 )
  {
    v16 = "DH/DSS";
  }

  else if ( v8 <= 4 )
  {
    if ( v8 == 1 )
    {
      if ( v6 )
      {
        v11 = "RSA(1024)";
        if ( v12 == 512 )
        {
          v16 = "RSA(512)";
        }
        else
        {
          v16 = "RSA(1024)";
        }
      }
      else
      {
        v16 = "RSA";
      }
    }
    else
    {
      if ( v8 != 2 )
      {
        goto LABEL_xA6F4;
      }

      v16 = "DH/RSA";
    }
  }
  else
  {
    if ( v8 != 8 )
    {
      if ( v8 == 16 )
      {
        v16 = "KRB5";
        goto LABEL_xA6F8;
      }

LABEL_xA6F4:
      v16 = "unknown";
      goto LABEL_xA6F8;
    }

    if ( v6 )
    {
      v11 = "DH(1024)";
      if ( v12 == 512 )
      {
        v16 = "DH(512)";
      }
      else
      {
        v16 = "DH(1024)";
      }
    }
    else
    {
      v16 = "DH";
    }
  }

LABEL_xA6F8:
  if ( v9 == 32 )
  {
    v18 = "KRB5";
  }

  else if ( v9 > 32 )
  {
    if ( v9 == 256 )
    {
      v18 = "GOST94";
    }

    else if ( v9 > 256 )
    {
      if ( v9 == 512 )
      {
        v18 = "GOST01";
      }
      else
      {
        if ( v9 != 1024 )
        {
          goto LABEL_xA716;
        }

        v18 = "SRP";
      }
    }

    else if ( v9 == 64 )
    {
      v18 = "ECDSA";
    }
    else
    {
      if ( v9 != 128 )
      {
        goto LABEL_xA716;
      }

      v18 = "PSK";
    }
  }

  else if ( v9 == 4 )
  {
    v18 = "None";
  }

  else if ( v9 > 4 )
  {
    if ( v9 == 8 )
    {
      v18 = "DH";
    }
    else
    {
      if ( v9 != 16 )
      {
        goto LABEL_xA716;
      }

      v18 = "ECDH";
    }
  }

  else if ( v9 == 1 )
  {
    v18 = "RSA";
  }
  else
  {
    if ( v9 != 2 )
    {
LABEL_xA716:
      v18 = "unknown";
      goto LABEL_xA718;
    }

    v18 = "DSS";
  }

LABEL_xA718:
  if ( v10 == (const char *)64 )
  {
    v19 = "AES(128)";
  }

  else if ( (unsigned int)v10 > 64 )
  {
    if ( v10 == (const char *)1024 )
    {
      v19 = "GOST89(256)";
    }

    else if ( (unsigned int)v10 > 1024 )
    {
      if ( v10 == (const char *)4096 )
      {
        v19 = "AESGCM(128)";
      }

      else if ( v10 == (const char *)8192 )
      {
        v19 = "AESGCM(256)";
      }
      else
      {
        if ( v10 != (const char *)2048 )
        {
          goto LABEL_xA736;
        }

        v19 = "SEED(128)";
      }
    }

    else if ( v10 == (const char *)256 )
    {
      v19 = "Camellia(128)";
    }

    else if ( v10 == (const char *)512 )
    {
      v19 = "Camellia(256)";
    }
    else
    {
      if ( v10 != (const char *)128 )
      {
        goto LABEL_xA736;
      }

      v19 = "AES(256)";
    }
  }

  else if ( v10 == (const char *)4 )
  {
    if ( v6 )
    {
      v10 = "RC4(40)";
      if ( v23 == 5 )
      {
        v19 = "RC4(40)";
      }
      else
      {
        v19 = "RC4(56)";
      }
    }
    else
    {
      v10 = "RC4(64)";
      if ( (v24 & 2) != 0 )
      {
        v19 = "RC4(64)";
      }
      else
      {
        v19 = "RC4(128)";
      }
    }
  }

  else if ( (unsigned int)v10 > 4 )
  {
    if ( v10 == (const char *)16 )
    {
      v19 = "IDEA(128)";
    }

    else if ( v10 == (const char *)32 )
    {
      v19 = "None";
    }
    else
    {
      if ( v10 != (const char *)8 )
      {
        goto LABEL_xA736;
      }

      if ( v6 )
      {
        v10 = "RC2(40)";
        if ( v23 == 5 )
        {
          v19 = "RC2(40)";
        }
        else
        {
          v19 = "RC2(56)";
        }
      }
      else
      {
        v19 = "RC2(128)";
      }
    }
  }

  else if ( v10 == (const char *)1 )
  {
    if ( !v6 )
    {
      v7 = 0;
    }

    v10 = "DES(40)";
    if ( v7 )
    {
      v19 = "DES(40)";
    }
    else
    {
      v19 = "DES(56)";
    }
  }
  else
  {
    if ( v10 != (const char *)2 )
    {
LABEL_xA736:
      v19 = "unknown";
      goto LABEL_xA73A;
    }

    v19 = "3DES(168)";
  }

LABEL_xA73A:
  v20 = *(_DWORD *)(a1 + 24) - 1;
  if ( v20 > 63 )
  {
    v11 = "unknown";
  }
  else
  {
    v10 = CSWTCH_86;
  }

  if ( v20 <= 63 )
  {
    v11 = *(char **)&v10[4 * v20 + 4088];
  }

  if ( a2 )
  {
    if ( a3 <= 127 )
    {
      return "Buffer too small";
    }

    v21 = a3;
  }
  else
  {
    a2 = CRYPTO_malloc(128, "ssl_ciph.c", 1857);
    if ( !a2 )
    {
      return "OPENSSL_malloc Error";
    }

    v21 = 128;
  }

  BIO_snprintf(
    a2,
    v21,
    "%-23s %s Kx=%-8s Au=%-4s Enc=%-9s Mac=%-4s%s\n",
    *(const char **)(a1 + 4),
    v15,
    v16,
    v18,
    v19,
    v11,
    v13);
  return (const char *)a2;
}
