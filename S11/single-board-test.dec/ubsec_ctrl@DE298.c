bool __fastcall ubsec_ctrl(int a1, int a2, int a3, const char *a4)
{
  int v4; // r0
  int next_error_library; // r0
  int v7; // r0
  const char *v8; // [sp+Ch] [bp-4h]

  if ( a2 == 200 )
  {
    if ( a4 )
    {
      if ( ubsec_dso )
      {
        next_error_library = UBSEC_lib_error_code;
        if ( !UBSEC_lib_error_code )
        {
          next_error_library = ERR_get_next_error_library();
          UBSEC_lib_error_code = next_error_library;
        }

        ERR_put_error(next_error_library, 100, 100, (int)"e_ubsec.c", 555);
        return 0;
      }
      else
      {
        if ( UBSEC_LIBNAME )
        {
          v8 = a4;
          CRYPTO_free((void *)UBSEC_LIBNAME);
          a4 = v8;
        }

        UBSEC_LIBNAME = 0;
        UBSEC_LIBNAME = (int)BUF_strdup(a4);
        return UBSEC_LIBNAME != 0;
      }
    }
    else
    {
      v7 = UBSEC_lib_error_code;
      if ( !UBSEC_lib_error_code )
      {
        v7 = ERR_get_next_error_library();
        UBSEC_lib_error_code = v7;
      }

      ERR_put_error(v7, 100, 67, (int)"e_ubsec.c", 551);
      return 0;
    }
  }
  else
  {
    v4 = UBSEC_lib_error_code;
    if ( !UBSEC_lib_error_code )
    {
      v4 = ERR_get_next_error_library();
      UBSEC_lib_error_code = v4;
    }

    ERR_put_error(v4, 100, 102, (int)"e_ubsec.c", 562);
    return 0;
  }
}
