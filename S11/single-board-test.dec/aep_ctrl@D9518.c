bool __fastcall aep_ctrl(int a1, int a2, int a3, const char *a4)
{
  int v4; // r0
  int next_error_library; // r0
  int v7; // r0
  const char *v8; // [sp+Ch] [bp-4h]

  if ( a2 == 200 )
  {
    if ( a4 )
    {
      if ( aep_dso )
      {
        next_error_library = AEPHK_lib_error_code;
        if ( !AEPHK_lib_error_code )
        {
          next_error_library = ERR_get_next_error_library();
          AEPHK_lib_error_code = next_error_library;
        }

        ERR_put_error(next_error_library, 100, 100, (int)"e_aep.c", 589);
        return 0;
      }
      else
      {
        if ( AEP_LIBNAME )
        {
          v8 = a4;
          CRYPTO_free((void *)AEP_LIBNAME);
          a4 = v8;
        }

        AEP_LIBNAME = 0;
        AEP_LIBNAME = (int)BUF_strdup(a4);
        return AEP_LIBNAME != 0;
      }
    }
    else
    {
      v7 = AEPHK_lib_error_code;
      if ( !AEPHK_lib_error_code )
      {
        v7 = ERR_get_next_error_library();
        AEPHK_lib_error_code = v7;
      }

      ERR_put_error(v7, 100, 67, (int)"e_aep.c", 585);
      return 0;
    }
  }
  else
  {
    v4 = AEPHK_lib_error_code;
    if ( !AEPHK_lib_error_code )
    {
      v4 = ERR_get_next_error_library();
      AEPHK_lib_error_code = v4;
    }

    ERR_put_error(v4, 100, 103, (int)"e_aep.c", 596);
    return 0;
  }
}
