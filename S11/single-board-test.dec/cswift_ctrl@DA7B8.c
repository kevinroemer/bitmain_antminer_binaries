bool __fastcall cswift_ctrl(int a1, int a2, int a3, const char *a4)
{
  int v4; // r0
  int next_error_library; // r0
  int v7; // r0
  const char *v8; // [sp+Ch] [bp-4h]

  if ( a2 == 200 )
  {
    if ( a4 )
    {
      if ( cswift_dso )
      {
        next_error_library = CSWIFT_lib_error_code;
        if ( !CSWIFT_lib_error_code )
        {
          next_error_library = ERR_get_next_error_library();
          CSWIFT_lib_error_code = next_error_library;
        }

        ERR_put_error(next_error_library, 100, 100, (int)"e_cswift.c", 475);
        return 0;
      }
      else
      {
        if ( CSWIFT_LIBNAME )
        {
          v8 = a4;
          CRYPTO_free((void *)CSWIFT_LIBNAME);
          a4 = v8;
        }

        CSWIFT_LIBNAME = 0;
        CSWIFT_LIBNAME = (int)BUF_strdup(a4);
        return CSWIFT_LIBNAME != 0;
      }
    }
    else
    {
      v7 = CSWIFT_lib_error_code;
      if ( !CSWIFT_lib_error_code )
      {
        v7 = ERR_get_next_error_library();
        CSWIFT_lib_error_code = v7;
      }

      ERR_put_error(v7, 100, 67, (int)"e_cswift.c", 471);
      return 0;
    }
  }
  else
  {
    v4 = CSWIFT_lib_error_code;
    if ( !CSWIFT_lib_error_code )
    {
      v4 = ERR_get_next_error_library();
      CSWIFT_lib_error_code = v4;
    }

    ERR_put_error(v4, 100, 104, (int)"e_cswift.c", 482);
    return 0;
  }
}
