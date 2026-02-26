int __fastcall rc4_hmac_md5_cipher(int a1, char *a2, char *a3, size_t a4)
{
  int cipher_data; // r0
  size_t v9; // r4
  _DWORD *v10; // r5
  size_t v11; // r8
  char *v13; // r4
  unsigned __int8 v14[16]; // [sp+0h] [bp-10h] BYREF

  cipher_data = EVP_CIPHER_CTX_get_cipher_data(a1);
  v9 = *(_DWORD *)(cipher_data + 1308);
  v10 = (_DWORD *)cipher_data;
  if ( v9 == -1 )
  {
    if ( EVP_CIPHER_CTX_encrypting(a1) )
    {
      MD5_Update((int)(v10 + 304), a3, a4);
      RC4(v10, a4, a3, a2);
    }
    else
    {
      RC4(v10, a4, a3, a2);
      MD5_Update((int)(v10 + 304), a2, a4);
    }
  }
  else
  {
    v11 = v9 + 16;
    if ( v9 + 16 != a4 )
    {
      return 0;
    }

    if ( EVP_CIPHER_CTX_encrypting(a1) )
    {
      MD5_Update((int)(v10 + 304), a3, v9);
      if ( a3 != a2 )
      {
        memcpy(a2, a3, v9);
      }

      v13 = &a2[v9];
      MD5_Final(v13, v10 + 304);
      memcpy(v10 + 304, v10 + 281, 92u);
      MD5_Update((int)(v10 + 304), v13, 16u);
      MD5_Final(v13, v10 + 304);
      RC4(v10, v11, a2, a2);
    }
    else
    {
      RC4(v10, v9 + 16, a3, a2);
      MD5_Update((int)(v10 + 304), a2, v9);
      MD5_Final(v14, v10 + 304);
      memcpy(v10 + 304, v10 + 281, 92u);
      MD5_Update((int)(v10 + 304), v14, 16u);
      MD5_Final(v14, v10 + 304);
      if ( CRYPTO_memcmp((unsigned __int8 *)&a2[v9], v14, 16) )
      {
        return 0;
      }
    }
  }

  v10[327] = -1;
  return 1;
}
