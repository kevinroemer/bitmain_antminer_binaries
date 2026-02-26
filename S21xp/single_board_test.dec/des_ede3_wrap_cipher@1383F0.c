int __fastcall des_ede3_wrap_cipher(int a1, _DWORD *a2, _DWORD *a3, size_t a4)
{
  _DWORD *v6; // r8
  int result; // r0
  _DWORD *v9; // r0
  size_t v10; // r10
  unsigned int v11; // r4
  char *v12; // r0
  int v13; // r0
  _DWORD *v14; // r0
  unsigned int v15; // r8
  int v16; // r1
  int v17; // r0
  unsigned int v18; // r4
  int *v19; // r0
  int v20; // lr
  _DWORD *v21; // r0
  int v22; // r0
  unsigned __int8 v23[8]; // [sp+Ch] [bp-44h] BYREF
  char v24[8]; // [sp+14h] [bp-3Ch] BYREF
  _DWORD v25[13]; // [sp+1Ch] [bp-34h] BYREF

  if ( a4 >= 1073741824 )
  {
    return -1;
  }

  if ( (a4 & 7) != 0 )
  {
    return -1;
  }

  v6 = a3;
  if ( is_partially_overlapping(a2, a3, a4, a4) )
  {
    ERR_put_error(6, 171, 162, (int)"crypto/evp/e_des3.c", 398);
    return 0;
  }

  if ( !EVP_CIPHER_CTX_encrypting(a1) )
  {
    if ( a4 > 23 )
    {
      result = a4 - 16;
      if ( !a2 )
      {
        return result;
      }

      v9 = (_DWORD *)EVP_CIPHER_CTX_iv_noconst(a1);
      v10 = a4 - 8;
      *v9 = 748870986;
      v9[1] = 86108281;
      des_ede_cbc_cipher_constprop_4(a1, (int)v23, (int)v6);
      if ( a2 == v6 )
      {
        v6 = a2 - 2;
        memmove(a2, a2 + 2, a4 - 8);
      }

      v11 = a4 - 16;
      des_ede_cbc_cipher(a1, (int)a2, (int)(v6 + 2), v11);
      des_ede_cbc_cipher_constprop_4(a1, (int)v24, (int)v6 + v10);
      BUF_reverse((char *)v23, nullptr, 8u);
      BUF_reverse((char *)a2, nullptr, v11);
      v12 = (char *)EVP_CIPHER_CTX_iv_noconst(a1);
      BUF_reverse(v12, v24, 8u);
      des_ede_cbc_cipher(a1, (int)a2, (int)a2, v11);
      des_ede_cbc_cipher_constprop_4(a1, (int)v23, (int)v23);
      SHA1(a2, v11, v25);
      if ( !CRYPTO_memcmp((unsigned __int8 *)v25, v23, 8) )
      {
        OPENSSL_cleanse((int)v23, 8u);
        OPENSSL_cleanse((int)v25, 20u);
        OPENSSL_cleanse((int)v24, 8u);
        v13 = EVP_CIPHER_CTX_iv_noconst(a1);
        OPENSSL_cleanse(v13, 8u);
        return v11;
      }

      OPENSSL_cleanse((int)v23, 8u);
      OPENSSL_cleanse((int)v25, 20u);
      OPENSSL_cleanse((int)v24, 8u);
      v22 = EVP_CIPHER_CTX_iv_noconst(a1);
      OPENSSL_cleanse(v22, 8u);
      OPENSSL_cleanse((int)a2, v11);
    }

    return -1;
  }

  result = a4 + 16;
  if ( a2 )
  {
    memmove(a2 + 2, v6, a4);
    v14 = v6;
    v15 = a4 + 8;
    SHA1(v14, a4, v25);
    v16 = v25[1];
    *(_DWORD *)((char *)a2 + v15) = v25[0];
    *(_DWORD *)((char *)a2 + v15 + 4) = v16;
    OPENSSL_cleanse((int)v25, 20u);
    v17 = EVP_CIPHER_CTX_iv_noconst(a1);
    if ( RAND_bytes(v17, 8) > 0 )
    {
      v18 = a4 + 16;
      v19 = (int *)EVP_CIPHER_CTX_iv_noconst(a1);
      v20 = *v19;
      a2[1] = v19[1];
      *a2 = v20;
      des_ede_cbc_cipher(a1, (int)(a2 + 2), (int)(a2 + 2), v15);
      BUF_reverse((char *)a2, nullptr, v18);
      v21 = (_DWORD *)EVP_CIPHER_CTX_iv_noconst(a1);
      *v21 = 748870986;
      v21[1] = 86108281;
      des_ede_cbc_cipher(a1, (int)a2, (int)a2, v18);
      return v18;
    }

    return -1;
  }

  return result;
}
