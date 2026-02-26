bool __fastcall EVP_DecryptUpdate(_DWORD *a1, int a2, int *a3, char *a4, signed int a5)
{
  int v5; // r4
  unsigned int v10; // r10
  unsigned int v11; // r11
  int v12; // r3
  int v13; // r0
  int v14; // r3
  bool v15; // nf
  _BOOL4 result; // r0
  void *v17; // r0
  int v18; // r11
  int v19; // r2

  v5 = a1[2];
  if ( v5 )
  {
    ERR_put_error(6, 166, 148, (int)"crypto/evp/evp_enc.c", 474);
    return 0;
  }

  v10 = *(_DWORD *)(*a1 + 4);
  v11 = (unsigned int)(a5 + 7) >> 3;
  if ( !EVP_CIPHER_CTX_test_flags(a1, 8192) )
  {
    v11 = a5;
  }

  if ( a5 < 0 || !a5 && (EVP_CIPHER_flags(*a1) & 0xF0007) != 7 )
  {
    v5 = a5 == 0;
    *a3 = 0;
    return v5;
  }

  v12 = *a1;
  if ( (*(_DWORD *)(*a1 + 16) & 0x100000) == 0 )
  {
    if ( (a1[23] & 0x100) != 0 )
    {
      return evp_EncryptDecryptUpdate(a1, a2, a3, a4, a5);
    }

    if ( v10 > 32 )
    {
      OPENSSL_die("assertion failed: b <= sizeof(ctx->final)", "crypto/evp/evp_enc.c", 512);
    }

    if ( a1[25] )
    {
      if ( (char *)a2 == a4 || is_partially_overlapping(a2, (int)a4, v10) )
      {
        v19 = 518;
        goto LABEL_xAF8;
      }

      if ( 2147483647 - v10 < (-v10 & a5) )
      {
        v5 = 0;
        ERR_put_error(6, 166, 184, (int)"crypto/evp/evp_enc.c", 531);
        return v5;
      }

      v17 = (void *)a2;
      v18 = 1;
      a2 += v10;
      memcpy(v17, a1 + 27, v10);
    }
    else
    {
      v18 = 0;
    }

    v5 = evp_EncryptDecryptUpdate(a1, a2, a3, a4, a5);
    if ( v5 )
    {
      if ( v10 <= 1 || a1[3] )
      {
        a1[25] = 0;
      }
      else
      {
        *a3 -= v10;
        a1[25] = 1;
        memcpy(a1 + 27, (const void *)(*a3 + a2), v10);
      }

      v5 = 1;
      if ( v18 )
      {
        v5 = 1;
        *a3 += v10;
      }
    }

    return v5;
  }

  if ( v10 == 1 )
  {
    if ( !is_partially_overlapping(a2, (int)a4, v11) )
    {
      v12 = *a1;
      goto LABEL_x9EC;
    }

    v19 = 496;

LABEL_xAF8:
    ERR_put_error(6, 166, 162, (int)"crypto/evp/evp_enc.c", v19);
    return v5;
  }

LABEL_x9EC:
  v13 = (*(int (__fastcall **)(_DWORD *, int, char *, signed int))(v12 + 24))(a1, a2, a4, a5);
  v15 = v13 < 0;
  if ( v13 >= 0 )
  {
    v5 = 1;
    *a3 = v13;
  }
  else
  {
    v14 = 0;
  }

  result = v5;
  if ( v15 )
  {
    *a3 = v14;
  }

  return result;
}
