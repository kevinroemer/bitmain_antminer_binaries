int __fastcall SSL_CTX_use_serverinfo_file(int a1, int a2)
{
  bool v3; // zf
  int v4; // r8
  int v6; // r0
  int v7; // r0
  int v8; // r9
  unsigned __int8 *v9; // r5
  unsigned int v10; // r11
  size_t v11; // r6
  size_t v12; // r3
  void *src; // [sp+10h] [bp-10h] BYREF
  size_t n; // [sp+14h] [bp-Ch] BYREF
  char *s; // [sp+18h] [bp-8h] BYREF
  void *ptr; // [sp+1Ch] [bp-4h] BYREF
  char v18[20]; // [sp+20h] [bp+0h] BYREF

  src = nullptr;
  n = 0;
  strcpy(v18, "SERVERINFO FOR ");
  s = nullptr;
  v3 = a1 == 0;
  if ( a1 )
  {
    v3 = a2 == 0;
  }

  ptr = nullptr;
  v4 = v3;
  if ( v3 )
  {
    ERR_put_error(20, 337, 67, "ssl_rsa.c", 932);

LABEL_x196:
    v4 = 0;
    CRYPTO_free(s);
    CRYPTO_free(ptr);
    CRYPTO_free(src);
    CRYPTO_free(nullptr);
    return v4;
  }

  v6 = BIO_s_file(*(_DWORD *)"SERVERINFO FOR ");
  v7 = BIO_new(v6);
  v8 = v7;
  if ( !v7 )
  {
    ERR_put_error(20, 337, 7, "ssl_rsa.c", 938);
    goto LABEL_x196;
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
    while ( PEM_read_bio(v8, &s, &ptr, &src, &n) )
    {
      ++v4;
      v11 = strlen(s);
      v12 = strlen(v18);
      if ( v11 < v12 )
      {
        ERR_put_error(20, 337, 392, "ssl_rsa.c", 962);
        v4 = 0;
        goto LABEL_x2C6;
      }

      if ( strncmp(s, v18, v12) )
      {
        ERR_put_error(20, 337, 391, "ssl_rsa.c", 967);
        v4 = 0;
        goto LABEL_x2C6;
      }

      if ( (int)n <= 3 || *((unsigned __int8 *)src + 3) + (*((unsigned __int8 *)src + 2) << 8) != n - 4 )
      {
        v4 = 0;
        ERR_put_error(20, 337, 390, "ssl_rsa.c", 975);
        goto LABEL_x2C6;
      }

      v9 = (unsigned __int8 *)CRYPTO_realloc(v9, n + v10, "ssl_rsa.c", 980);
      if ( !v9 )
      {
        ERR_put_error(20, 337, 65, "ssl_rsa.c", 982);
        v4 = 0;
        goto LABEL_x2C6;
      }

      memcpy(&v9[v10], src, n);
      v10 += n;
      CRYPTO_free(s);
      s = nullptr;
      CRYPTO_free(ptr);
      ptr = nullptr;
      CRYPTO_free(src);
      src = nullptr;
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

LABEL_x2C6:
  CRYPTO_free(s);
  CRYPTO_free(ptr);
  CRYPTO_free(src);
  CRYPTO_free(v9);
  BIO_free(v8);
  return v4;
}
