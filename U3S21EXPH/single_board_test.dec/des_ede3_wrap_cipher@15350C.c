int __fastcall des_ede3_wrap_cipher(_DWORD *a1, int a2, const void *a3, size_t a4)
{
  const void *v7; // r7
  char *v8; // r8
  size_t v9; // r9
  unsigned int v10; // r5
  int v11; // r7
  int v13; // r11
  size_t v14; // r10
  int v15; // r1
  int v16; // r7
  unsigned __int8 v17[8]; // [sp+4h] [bp-28h] BYREF
  unsigned __int8 v18[8]; // [sp+Ch] [bp-20h] BYREF
  _DWORD v19[6]; // [sp+14h] [bp-18h] BYREF

  v7 = a3;
  if ( a4 >= 1073741824 || (a4 & 7) != 0 )
  {
    return -1;
  }

  if ( a1[2] )
  {
    if ( !a2 )
    {
      return a4 + 16;
    }

    v13 = a2 + 8;
    sub_4B4EC((void *)(a2 + 8), a3, a4);
    v14 = a4 + 8;
    SHA1(v7, a4, v19);
    v15 = v19[1];
    *(_DWORD *)(a2 + v14) = v19[0];
    *(_DWORD *)(a2 + v14 + 4) = v15;
    OPENSSL_cleanse((unsigned __int8 *)v19, 20u);
    if ( RAND_bytes((int)(a1 + 8)) > 0 )
    {
      v16 = a1[9];
      *(_DWORD *)a2 = a1[8];
      *(_DWORD *)(a2 + 4) = v16;
      des_ede_cbc_cipher((int)a1, v13, v13, a4 + 8);
      v11 = a4 + 16;
      BUF_reverse((char *)a2, nullptr, a4 + 16);
      a1[8] = 748870986;
      a1[9] = 86108281;
      des_ede_cbc_cipher((int)a1, a2, a2, a4 + 16);
      return v11;
    }

    return -1;
  }

  if ( a4 <= 23 )
  {
    return -1;
  }

  if ( !a2 )
  {
    return a4 - 16;
  }

  v8 = (char *)(a1 + 8);
  v9 = a4 - 8;
  a1[8] = 748870986;
  a1[9] = 86108281;
  des_ede_cbc_cipher((int)a1, (int)v17, (int)a3, 8u);
  if ( (const void *)a2 == v7 )
  {
    v7 = (const void *)(a2 - 8);
    sub_4B4EC((void *)a2, (const void *)(a2 + 8), a4 - 8);
  }

  v10 = a4 - 16;
  des_ede_cbc_cipher((int)a1, a2, (int)v7 + 8, v10);
  des_ede_cbc_cipher((int)a1, (int)v18, (int)v7 + v9, 8u);
  BUF_reverse((char *)v17, nullptr, 8u);
  BUF_reverse((char *)a2, nullptr, v10);
  BUF_reverse(v8, (char *)v18, 8u);
  des_ede_cbc_cipher((int)a1, a2, a2, v10);
  des_ede_cbc_cipher((int)a1, (int)v17, (int)v17, 8u);
  SHA1(a2, v10, v19);
  if ( CRYPTO_memcmp((int)v19, (unsigned int)v17, 8u) )
  {
    OPENSSL_cleanse(v17, 8u);
    OPENSSL_cleanse((unsigned __int8 *)v19, 20u);
    OPENSSL_cleanse(v18, 8u);
    OPENSSL_cleanse((unsigned __int8 *)v8, 8u);
    v11 = -1;
    OPENSSL_cleanse((unsigned __int8 *)a2, v10);
  }
  else
  {
    OPENSSL_cleanse(v17, 8u);
    OPENSSL_cleanse((unsigned __int8 *)v19, 20u);
    OPENSSL_cleanse(v18, 8u);
    v11 = v10;
    OPENSSL_cleanse((unsigned __int8 *)v8, 8u);
  }

  return v11;
}
