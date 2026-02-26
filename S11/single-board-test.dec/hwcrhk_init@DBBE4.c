int hwcrhk_init()
{
  int next_error_library; // r0
  int v1; // r2
  int v3; // r0
  int (__fastcall *v4)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD); // r5
  void *v5; // r6
  void *v6; // r7
  void *v7; // r9
  void *v8; // r10
  void *v9; // r11
  int v10; // r3
  int v11; // r2
  void *v12; // r0
  int v13; // r0
  int v14; // r0
  int v15; // r3
  int v16; // r0
  int (__fastcall *v17)(_DWORD, _DWORD); // [sp+8h] [bp-Ch]
  void *v18; // [sp+Ch] [bp-8h]

  if ( hwcrhk_dso )
  {
    next_error_library = HWCRHK_lib_error_code;
    if ( !HWCRHK_lib_error_code )
    {
      next_error_library = ERR_get_next_error_library();
      HWCRHK_lib_error_code = next_error_library;
    }

    ERR_put_error(next_error_library, 103, 100, (int)"e_chil.c", 550);
    goto LABEL_xC06;
  }

  v3 = DSO_load(0);
  hwcrhk_dso = v3;
  if ( !v3 )
  {
    v14 = HWCRHK_lib_error_code;
    if ( !HWCRHK_lib_error_code )
    {
      v14 = ERR_get_next_error_library();
      HWCRHK_lib_error_code = v14;
    }

    v15 = 556;
    goto LABEL_xD1E;
  }

  v4 = (int (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))DSO_bind_func(v3, "HWCryptoHook_Init");
  if ( !v4 )
  {
    goto LABEL_xD14;
  }

  v5 = (void *)DSO_bind_func(hwcrhk_dso, "HWCryptoHook_Finish");
  if ( !v5 )
  {
    goto LABEL_xD14;
  }

  v6 = (void *)DSO_bind_func(hwcrhk_dso, "HWCryptoHook_ModExp");
  if ( !v6 )
  {
    goto LABEL_xD14;
  }

  v7 = (void *)DSO_bind_func(hwcrhk_dso, "HWCryptoHook_RSA");
  if ( !v7 )
  {
    goto LABEL_xD14;
  }

  v8 = (void *)DSO_bind_func(hwcrhk_dso, "HWCryptoHook_RSALoadKey");
  if ( !v8 )
  {
    goto LABEL_xD14;
  }

  v9 = (void *)DSO_bind_func(hwcrhk_dso, "HWCryptoHook_RSAGetPublicKey");
  if ( !v9 )
  {
    goto LABEL_xD14;
  }

  v10 = DSO_bind_func(hwcrhk_dso, "HWCryptoHook_RSAUnloadKey");
  if ( !v10 )
  {
    goto LABEL_xD14;
  }

  v17 = (int (__fastcall *)(_DWORD, _DWORD))v10;
  v11 = DSO_bind_func(hwcrhk_dso, "HWCryptoHook_RandomBytes");
  if ( !v11 || (v18 = (void *)v11, (v12 = (void *)DSO_bind_func(hwcrhk_dso, "HWCryptoHook_ModExpCRT")) == nullptr) )
  {
LABEL_xD14:
    v14 = HWCRHK_lib_error_code;
    if ( !HWCRHK_lib_error_code )
    {
      v14 = ERR_get_next_error_library();
      HWCRHK_lib_error_code = v14;
    }

    v15 = 579;

LABEL_xD1E:
    ERR_put_error(v14, 103, 104, (int)"e_chil.c", v15);

LABEL_xC06:
    if ( hwcrhk_dso )
    {
      DSO_free(hwcrhk_dso);
    }

    v1 = 0;
    hwcrhk_dso = 0;
    p_hwcrhk_Init = nullptr;
    p_hwcrhk_Finish = nullptr;
    p_hwcrhk_ModExp = nullptr;
    p_hwcrhk_RSA = nullptr;
    p_hwcrhk_RSALoadKey = nullptr;
    p_hwcrhk_RSAGetPublicKey = nullptr;
    p_hwcrhk_RSAUnloadKey = nullptr;
    p_hwcrhk_ModExpCRT = nullptr;
    p_hwcrhk_RandomBytes = nullptr;
    return v1;
  }

  p_hwcrhk_Init = v4;
  p_hwcrhk_Finish = v5;
  p_hwcrhk_ModExp = v6;
  p_hwcrhk_RSA = v7;
  p_hwcrhk_RSALoadKey = v8;
  p_hwcrhk_RSAGetPublicKey = v9;
  p_hwcrhk_RSAUnloadKey = v17;
  p_hwcrhk_RandomBytes = v18;
  p_hwcrhk_ModExpCRT = v12;
  if ( !disable_mutex_callbacks )
  {
    if ( CRYPTO_get_dynlock_create_callback() )
    {
      if ( CRYPTO_get_dynlock_lock_callback() )
      {
        if ( CRYPTO_get_dynlock_destroy_callback() )
        {
          dword_19BAD0 = (int)hwcrhk_mutex_init;
          dword_19BAD4 = (int)hwcrhk_mutex_lock;
          dword_19BAD8 = (int)hwcrhk_mutex_unlock;
          dword_19BADC = (int)hwcrhk_mutex_destroy;
        }
      }
    }
  }

  if ( !get_context_constprop_2() )
  {
    v16 = HWCRHK_lib_error_code;
    if ( !HWCRHK_lib_error_code )
    {
      v16 = ERR_get_next_error_library();
      HWCRHK_lib_error_code = v16;
    }

    ERR_put_error(v16, 103, 113, (int)"e_chil.c", 614);
    goto LABEL_xC06;
  }

  if ( hndidx_rsa != -1 )
  {
    return 1;
  }

  v13 = RSA_get_ex_new_index(0, (int)"nFast HWCryptoHook RSA key handle", 0, 0, 0);
  v1 = 1;
  hndidx_rsa = v13;
  return v1;
}
