int nuron_finish()
{
  int next_error_library; // r0
  int v2; // r0

  if ( NURON_LIBNAME )
  {
    CRYPTO_free((void *)NURON_LIBNAME);
  }

  NURON_LIBNAME = 0;
  if ( pvDSOHandle )
  {
    if ( DSO_free(pvDSOHandle) )
    {
      pvDSOHandle = 0;
      pfnModExp = nullptr;
      return 1;
    }
    else
    {
      next_error_library = NURON_lib_error_code;
      if ( !NURON_lib_error_code )
      {
        next_error_library = ERR_get_next_error_library();
        NURON_lib_error_code = next_error_library;
      }

      ERR_put_error(next_error_library, 101, 102, (int)"e_nuron.c", 160);
      return 0;
    }
  }
  else
  {
    v2 = NURON_lib_error_code;
    if ( !NURON_lib_error_code )
    {
      v2 = ERR_get_next_error_library();
      NURON_lib_error_code = v2;
    }

    ERR_put_error(v2, 101, 105, (int)"e_nuron.c", 156);
    return 0;
  }
}
