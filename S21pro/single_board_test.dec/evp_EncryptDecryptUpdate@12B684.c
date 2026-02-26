bool __fastcall evp_EncryptDecryptUpdate(_DWORD *a1, int a2, int *a3, char *a4, signed int a5)
{
  signed int v5; // r4
  unsigned int v10; // r7
  int v11; // r0
  int v12; // r6
  int v13; // r0
  int v14; // r7
  int v16; // r0
  size_t v17; // r6
  int v18; // r4
  size_t v19; // r11

  v5 = a5;
  v10 = (unsigned int)(a5 + 7) >> 3;
  if ( !EVP_CIPHER_CTX_test_flags(a1, 8192) )
  {
    v10 = a5;
  }

  if ( a5 < 0 )
  {
    goto LABEL_xB6EA;
  }

  v11 = *a1;
  v12 = *(_DWORD *)(*a1 + 4);
  if ( a5 )
  {
    goto LABEL_xB6AE;
  }

  if ( (EVP_CIPHER_flags(v11) & 0xF0007) != 7 )
  {
LABEL_xB6EA:
    *a3 = 0;
    return a5 == 0;
  }

  v11 = *a1;

LABEL_xB6AE:
  if ( (*(_DWORD *)(v11 + 16) & 0x100000) != 0 )
  {
    if ( v12 == 1 )
    {
      if ( is_partially_overlapping(a2, (int)a4, v10) )
      {
        v14 = 0;
        ERR_put_error(6, 219, 162, (int)"crypto/evp/evp_enc.c", 324);
        return v14;
      }

      v11 = *a1;
    }

    v13 = (*(int (__fastcall **)(_DWORD *, int, char *, signed int))(v11 + 24))(a1, a2, a4, a5);
    if ( v13 >= 0 )
    {
      *a3 = v13;
      return 1;
    }

    return 0;
  }

  v14 = is_partially_overlapping(a1[3] + a2, (int)a4, v10);
  if ( v14 )
  {
    v14 = 0;
    ERR_put_error(6, 219, 162, (int)"crypto/evp/evp_enc.c", 337);
    return v14;
  }

  v16 = a1[3];
  if ( !v16 )
  {
    if ( (a5 & a1[26]) == 0 )
    {
      v14 = (*(int (__fastcall **)(_DWORD *, int, char *, signed int))(*a1 + 24))(a1, a2, a4, a5);
      if ( v14 )
      {
        *a3 = a5;
        return 1;
      }
      else
      {
        *a3 = 0;
      }

      return v14;
    }

    if ( v12 <= 32 )
    {
      *a3 = 0;
      goto LABEL_xB726;
    }

LABEL_xB850:
    OPENSSL_die("assertion failed: bl <= (int)sizeof(ctx->buf)", "crypto/evp/evp_enc.c", 351);
  }

  if ( v12 > 32 )
  {
    goto LABEL_xB850;
  }

  v19 = v12 - v16;
  if ( a5 < v12 - v16 )
  {
    memcpy((char *)a1 + v16 + 48, a4, a5);
    a1[3] += a5;
    *a3 = 0;
    return 1;
  }

  v5 = a5 - v19;
  if ( 2147483647 - v12 < (int)(-v12 & (a5 - v19)) )
  {
    ERR_put_error(6, 219, 184, (int)"crypto/evp/evp_enc.c", 370);
    return v14;
  }

  memcpy((char *)a1 + v16 + 48, a4, v19);
  if ( !(*(int (__fastcall **)(_DWORD *, int, _DWORD *, int))(*a1 + 24))(a1, a2, a1 + 12, v12) )
  {
    return 0;
  }

  a4 += v19;
  a2 += v12;
  *a3 = v12;

LABEL_xB726:
  v17 = (v12 - 1) & v5;
  v18 = v5 - v17;
  if ( v18 <= 0 )
  {
LABEL_xB74A:
    if ( v17 )
    {
      memcpy(a1 + 12, &a4[v18], v17);
    }

    a1[3] = v17;
    return 1;
  }

  if ( (*(int (__fastcall **)(_DWORD *, int, char *, int))(*a1 + 24))(a1, a2, a4, v18) )
  {
    *a3 += v18;
    goto LABEL_xB74A;
  }

  return 0;
}
