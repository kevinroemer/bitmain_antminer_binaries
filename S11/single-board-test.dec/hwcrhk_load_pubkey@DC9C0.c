_DWORD *__fastcall hwcrhk_load_pubkey(int a1, int a2, int a3, int a4)
{
  _DWORD *privkey; // r0
  _DWORD *v5; // r4
  int next_error_library; // r0
  _DWORD *v7; // r0
  _DWORD *v9; // r5
  _DWORD *v10; // r0
  int v11; // r6

  privkey = hwcrhk_load_privkey(a1, a2, a3, a4);
  v5 = privkey;
  if ( privkey )
  {
    if ( *privkey == 6 )
    {
      CRYPTO_lock(9, 10, (int)"e_chil.c", 874);
      v9 = (_DWORD *)v5[5];
      v10 = RSA_new();
      v5[5] = v10;
      v10[4] = v9[4];
      v11 = v9[5];
      v9[4] = 0;
      v10[5] = v11;
      v9[5] = 0;
      CRYPTO_lock(10, 10, (int)"e_chil.c", 881);
      RSA_free(v9);
    }
    else
    {
      next_error_library = HWCRHK_lib_error_code;
      if ( !HWCRHK_lib_error_code )
      {
        next_error_library = ERR_get_next_error_library();
        HWCRHK_lib_error_code = next_error_library;
      }

      ERR_put_error(next_error_library, 106, 103, (int)"e_chil.c", 888);
      v7 = v5;
      v5 = nullptr;
      EVP_PKEY_free(v7);
    }
  }

  return v5;
}
