int __fastcall SSL_CTX_use_serverinfo_file(int a1, int a2)
{
  bool v3; // zf
  int v4; // r8
  int v6; // r0
  int v7; // r0
  int v8; // r9
  unsigned __int8 *v9; // r5
  unsigned int v10; // r11
  const char *v11; // r4
  size_t v12; // r6
  size_t v13; // r3
  void *v15; // [sp+10h] [bp-10h] BYREF
  signed int v16; // [sp+14h] [bp-Ch] BYREF
  void *ptr; // [sp+18h] [bp-8h] BYREF
  void *v18; // [sp+1Ch] [bp-4h] BYREF
  char v19[20]; // [sp+20h] [bp+0h] BYREF

  v15 = nullptr;
  v16 = 0;
  strcpy(v19, "SERVERINFO FOR ");
  ptr = nullptr;
  v3 = a1 == 0;
  if ( a1 )
  {
    v3 = a2 == 0;
  }

  v18 = nullptr;
  v4 = v3;
  if ( v3 )
  {
    ERR_put_error(20, 337, 67, "ssl_rsa.c", 932);

LABEL_xCD6:
    v4 = 0;
    CRYPTO_free(ptr);
    CRYPTO_free(v18);
    CRYPTO_free(v15);
    CRYPTO_free(nullptr);
    return v4;
  }

  v6 = BIO_s_file(*(_DWORD *)"SERVERINFO FOR ");
  v7 = BIO_new(v6);
  v8 = v7;
  if ( !v7 )
  {
    ERR_put_error(20, 337, 7, "ssl_rsa.c", 938);
    goto LABEL_xCD6;
  }

  if ( BIO_ctrl(v7, 108, 3, a2) <= 0 )
  {
    v9 = (unsigned __int8 *)v4;
    ERR_put_error(20, 337, 2, "ssl_rsa.c", 942);
  }
  else
  {
    v9 = (unsigned __int8 *)v4;
    v10 = v4;
    while ( PEM_read_bio(v8, &ptr, &v18, &v15, &v16) )
    {
      v11 = (const char *)ptr;
      ++v4;
      v12 = sub_4B2A4((const char *)ptr);
      v13 = sub_4B2A4(v19);
      if ( v12 < v13 )
      {
        ERR_put_error(20, 337, 392, "ssl_rsa.c", 962);
        v4 = 0;
        goto LABEL_xE06;
      }

      if ( sub_4B5A4(v11, v19, v13) )
      {
        ERR_put_error(20, 337, 391, "ssl_rsa.c", 967);
        v4 = 0;
        goto LABEL_xE06;
      }

      if ( v16 <= 3 || *((unsigned __int8 *)v15 + 3) + (*((unsigned __int8 *)v15 + 2) << 8) != v16 - 4 )
      {
        v4 = 0;
        ERR_put_error(20, 337, 390, "ssl_rsa.c", 975);
        goto LABEL_xE06;
      }

      v9 = (unsigned __int8 *)CRYPTO_realloc(v9, v16 + v10, "ssl_rsa.c", 980);
      if ( !v9 )
      {
        ERR_put_error(20, 337, 65, "ssl_rsa.c", 982);
        v4 = 0;
        goto LABEL_xE06;
      }

      sub_4B2D8(&v9[v10], v15, v16);
      v10 += v16;
      CRYPTO_free(ptr);
      ptr = nullptr;
      CRYPTO_free(v18);
      v18 = nullptr;
      CRYPTO_free(v15);
      v15 = nullptr;
    }

    if ( v4 )
    {
      v4 = SSL_CTX_use_serverinfo(a1, v9, v10);
    }
    else
    {
      ERR_put_error(20, 337, 389, "ssl_rsa.c", 954);
    }
  }

LABEL_xE06:
  CRYPTO_free(ptr);
  CRYPTO_free(v18);
  CRYPTO_free(v15);
  CRYPTO_free(v9);
  BIO_free(v8);
  return v4;
}
