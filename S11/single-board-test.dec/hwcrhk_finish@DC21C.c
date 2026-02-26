int hwcrhk_finish()
{
  int v0; // r5
  int next_error_library; // r0
  int v3; // r0

  if ( HWCRHK_LIBNAME )
  {
    CRYPTO_free((void *)HWCRHK_LIBNAME);
  }

  HWCRHK_LIBNAME = 0;
  if ( hwcrhk_dso )
  {
    p_hwcrhk_Finish(hwcrhk_context);
    if ( DSO_free(hwcrhk_dso) )
    {
      v0 = 1;
    }
    else
    {
      next_error_library = HWCRHK_lib_error_code;
      if ( !HWCRHK_lib_error_code )
      {
        next_error_library = ERR_get_next_error_library();
        HWCRHK_lib_error_code = next_error_library;
      }

      v0 = 0;
      ERR_put_error(next_error_library, 101, 104, (int)"e_chil.c", 654);
    }
  }
  else
  {
    v3 = HWCRHK_lib_error_code;
    if ( !HWCRHK_lib_error_code )
    {
      v3 = ERR_get_next_error_library();
      HWCRHK_lib_error_code = v3;
    }

    v0 = 0;
    ERR_put_error(v3, 101, 107, (int)"e_chil.c", 648);
  }

  if ( logstream )
  {
    BIO_free(logstream);
  }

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
  return v0;
}
