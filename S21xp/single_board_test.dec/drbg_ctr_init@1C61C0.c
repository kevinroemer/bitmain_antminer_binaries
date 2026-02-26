int __fastcall drbg_ctr_init(int a1)
{
  int v1; // r3
  int v4; // r6
  void *v5; // r0
  int v6; // r7
  int v7; // r2
  int *v8; // r0
  __int16 v9; // r2
  int *v10; // r0
  unsigned int v11; // r3
  void *v12; // r0
  int v13; // r3
  int v14; // r3

  v1 = *(_DWORD *)(a1 + 12);
  switch ( v1 )
  {
    case 905:
      *(_DWORD *)(a1 + 112) = EVP_aes_192_ecb();
      v4 = 40;
      v6 = 192;
      *(_DWORD *)(a1 + 116) = EVP_aes_192_ctr();
      v7 = 24;
      break;

    case 906:
      *(_DWORD *)(a1 + 112) = EVP_aes_256_ecb();
      v4 = 48;
      v12 = EVP_aes_256_ctr();
      v6 = 256;
      v7 = 32;
      *(_DWORD *)(a1 + 116) = v12;
      break;

    case 904:
      *(_DWORD *)(a1 + 112) = EVP_aes_128_ecb();
      v4 = 32;
      v5 = EVP_aes_128_ctr();
      v6 = 128;
      v7 = 16;
      *(_DWORD *)(a1 + 116) = v5;
      break;

    default:
      return 0;
  }

  v8 = *(int **)(a1 + 100);
  *(_DWORD *)(a1 + 120) = v7;
  *(_DWORD *)(a1 + 240) = &drbg_ctr_meth;
  if ( v8 )
  {
    if ( *(_DWORD *)(a1 + 104) )
    {
      goto LABEL_x210;
    }

    goto LABEL_x2C4;
  }

  v8 = (int *)EVP_CIPHER_CTX_new();
  v14 = *(_DWORD *)(a1 + 104);
  *(_DWORD *)(a1 + 100) = v8;
  if ( !v14 )
  {
LABEL_x2C4:
    v13 = EVP_CIPHER_CTX_new();
    v8 = *(int **)(a1 + 100);
    *(_DWORD *)(a1 + 104) = v13;
    if ( !v8 || !v13 )
    {
      return 0;
    }

    goto LABEL_x210;
  }

  if ( !v8 )
  {
    return 0;
  }

LABEL_x210:
  if ( !EVP_CipherInit_ex(v8, *(_DWORD **)(a1 + 112), nullptr, 0, nullptr, 1)
    || !EVP_CipherInit_ex(*(int **)(a1 + 104), *(_DWORD **)(a1 + 116), nullptr, 0, nullptr, 1) )
  {
    return 0;
  }

  v9 = *(_WORD *)(a1 + 20);
  *(_DWORD *)(a1 + 32) = v6;
  *(_DWORD *)(a1 + 88) = v4;
  *(_DWORD *)(a1 + 240) = &drbg_ctr_meth;
  if ( (v9 & 1) != 0 )
  {
    *(_DWORD *)(a1 + 40) = v4;
    *(_DWORD *)(a1 + 44) = v4;
    *(_DWORD *)(a1 + 48) = 0;
    *(_DWORD *)(a1 + 52) = 0;
    *(_DWORD *)(a1 + 56) = v4;
    *(_DWORD *)(a1 + 60) = v4;
  }
  else
  {
    v10 = *(int **)(a1 + 108);
    if ( !v10 )
    {
      v10 = (int *)EVP_CIPHER_CTX_new();
      *(_DWORD *)(a1 + 108) = v10;
      if ( !v10 )
      {
        return 0;
      }
    }

    if ( !EVP_CipherInit_ex(v10, *(_DWORD **)(a1 + 112), nullptr, (int)&df_key_14248, nullptr, 1) )
    {
      return 0;
    }

    v11 = *(_DWORD *)(a1 + 120);
    *(_DWORD *)(a1 + 44) = 2147483647;
    *(_DWORD *)(a1 + 52) = 2147483647;
    *(_DWORD *)(a1 + 40) = v11;
    *(_DWORD *)(a1 + 56) = 2147483647;
    *(_DWORD *)(a1 + 60) = 2147483647;
    *(_DWORD *)(a1 + 48) = v11 >> 1;
  }

  *(_DWORD *)(a1 + 36) = 65536;
  return 1;
}
