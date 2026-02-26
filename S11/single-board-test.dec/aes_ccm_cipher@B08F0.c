int __fastcall aes_ccm_cipher(int a1, unsigned __int8 *a2, int a3, size_t a4)
{
  _DWORD *v5; // r4
  int v9; // r7
  int v10; // r3
  _BOOL4 v11; // r0
  int result; // r0
  _BOOL4 v13; // r0
  int v14; // r2
  _BYTE dest[16]; // [sp+8h] [bp-10h] BYREF

  v5 = *(_DWORD **)(a1 + 96);
  if ( !v5[63] && !v5[62] )
  {
    return -1;
  }

  v9 = *(_DWORD *)(a1 + 8);
  if ( !v9 && !v5[64] )
  {
    return -1;
  }

  if ( !a2 )
  {
    if ( a3 )
    {
      if ( v5[65] || !a4 )
      {
        CRYPTO_ccm128_aad(v5 + 68, a3, a4);
        return a4;
      }
    }

    else if ( !CRYPTO_ccm128_setiv(v5 + 68, a1 + 32, 15 - v5[66], a4) )
    {
      v5[65] = 1;
      return a4;
    }

    return -1;
  }

  if ( !a3 )
  {
    return 0;
  }

  if ( v5[65] )
  {
    goto LABEL_x92A;
  }

  if ( CRYPTO_ccm128_setiv(v5 + 68, a1 + 32, 15 - v5[66], a4) )
  {
    return -1;
  }

  v9 = *(_DWORD *)(a1 + 8);
  v5[65] = 1;

LABEL_x92A:
  v10 = v5[80];
  if ( v9 )
  {
    if ( v10 )
    {
      v11 = CRYPTO_ccm128_encrypt_ccm64(v5 + 68, a3, a2, a4, v5[80]) != 0;
    }
    else
    {
      v11 = CRYPTO_ccm128_encrypt(v5 + 68, a3, a2, a4) != 0;
    }

    if ( !v11 )
    {
      v5[64] = 1;
      return a4;
    }

    return -1;
  }

  if ( v10 )
  {
    v13 = CRYPTO_ccm128_decrypt_ccm64(v5 + 68, a3, a2, a4, v5[80]) == 0;
  }
  else
  {
    v13 = CRYPTO_ccm128_decrypt(v5 + 68, a3, a2, a4) == 0;
  }

  if ( !v13
    || (v14 = v5[67], !CRYPTO_ccm128_tag((int)(v5 + 68), dest))
    || CRYPTO_memcmp((int)dest, a1 + 48, v5[67])
    || (result = a4, a4 == -1) )
  {
    OPENSSL_cleanse(a2, a4);
    result = -1;
  }

  v5[63] = 0;
  v5[64] = 0;
  v5[65] = 0;
  return result;
}
