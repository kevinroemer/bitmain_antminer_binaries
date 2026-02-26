int atalla_finish()
{
  int next_error_library; // r0
  int v2; // r0

  if ( ATALLA_LIBNAME )
  {
    CRYPTO_free((void *)ATALLA_LIBNAME);
  }

  ATALLA_LIBNAME = 0;
  if ( atalla_dso )
  {
    if ( DSO_free(atalla_dso) )
    {
      atalla_dso = 0;
      p_Atalla_GetHardwareConfig = 0;
      p_Atalla_RSAPrivateKeyOpFn = nullptr;
      p_Atalla_GetPerformanceStatistics = 0;
      return 1;
    }
    else
    {
      next_error_library = ATALLA_lib_error_code;
      if ( !ATALLA_lib_error_code )
      {
        next_error_library = ERR_get_next_error_library();
        ATALLA_lib_error_code = next_error_library;
      }

      ERR_put_error(next_error_library, 101, 107, (int)"e_atalla.c", 427);
      return 0;
    }
  }
  else
  {
    v2 = ATALLA_lib_error_code;
    if ( !ATALLA_lib_error_code )
    {
      v2 = ERR_get_next_error_library();
      ATALLA_lib_error_code = v2;
    }

    ERR_put_error(v2, 101, 105, (int)"e_atalla.c", 423);
    return 0;
  }
}
