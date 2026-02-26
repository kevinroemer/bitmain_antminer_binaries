int __fastcall aes_init_key(_DWORD *a1, int a2, int a3, int a4)
{
  int v4; // r5
  int v5; // r4
  int result; // r0
  int (*v7)(int, int, int, int, int, int); // r4
  bool v8; // nf
  int (*v9)(int, int, int, int, int, int); // r4
  bool v10; // nf

  v4 = a1[24];
  v5 = *(_DWORD *)(*a1 + 16) & 0xF0007;
  if ( (unsigned int)(v5 - 1) > 1 || a4 )
  {
    result = AES_set_encrypt_key(a2, 8 * a1[22], a1[24]);
    if ( v5 == 2 )
    {
      v7 = AES_cbc_encrypt;
    }
    else
    {
      v7 = nullptr;
    }

    v8 = result < 0;
    *(_DWORD *)(v4 + 252) = v7;
    if ( result >= 0 )
    {
      result = 1;
    }

    *(_DWORD *)(v4 + 248) = AES_encrypt;
    if ( !v8 )
    {
      return result;
    }

LABEL_xF94:
    ERR_put_error(6, 133, 143, (int)"e_aes.c", 1009);
    return 0;
  }

  result = AES_set_decrypt_key(a2, 8 * a1[22], a1[24]);
  if ( v5 == 2 )
  {
    v9 = AES_cbc_encrypt;
  }
  else
  {
    v9 = nullptr;
  }

  v10 = result < 0;
  *(_DWORD *)(v4 + 252) = v9;
  if ( result >= 0 )
  {
    result = 1;
  }

  *(_DWORD *)(v4 + 248) = AES_decrypt;
  if ( v10 )
  {
    goto LABEL_xF94;
  }

  return result;
}
