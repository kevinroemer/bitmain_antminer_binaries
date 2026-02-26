int cswift_finish()
{
  int next_error_library; // r0
  int v2; // r0

  if ( CSWIFT_LIBNAME )
  {
    CRYPTO_free((void *)CSWIFT_LIBNAME);
  }

  CSWIFT_LIBNAME = 0;
  if ( cswift_dso )
  {
    if ( DSO_free(cswift_dso) )
    {
      cswift_dso = 0;
      p_CSwift_AcquireAccContext = nullptr;
      p_CSwift_AttachKeyParam = nullptr;
      p_CSwift_SimpleRequest = nullptr;
      p_CSwift_ReleaseAccContext = nullptr;
      return 1;
    }
    else
    {
      next_error_library = CSWIFT_lib_error_code;
      if ( !CSWIFT_lib_error_code )
      {
        next_error_library = ERR_get_next_error_library();
        CSWIFT_lib_error_code = next_error_library;
      }

      ERR_put_error(next_error_library, 103, 108, (int)"e_cswift.c", 454);
      return 0;
    }
  }
  else
  {
    v2 = CSWIFT_lib_error_code;
    if ( !CSWIFT_lib_error_code )
    {
      v2 = ERR_get_next_error_library();
      CSWIFT_lib_error_code = v2;
    }

    ERR_put_error(v2, 103, 106, (int)"e_cswift.c", 450);
    return 0;
  }
}
