bool __fastcall ibm_4758_cca_ctrl(int a1, int a2, int a3, const char *a4)
{
  int v4; // r0
  int next_error_library; // r0
  int v7; // r0
  const char *v8; // [sp+Ch] [bp-4h]

  if ( a2 == 200 )
  {
    if ( a4 )
    {
      if ( dso )
      {
        next_error_library = CCA4758_lib_error_code;
        if ( !CCA4758_lib_error_code )
        {
          next_error_library = ERR_get_next_error_library();
          CCA4758_lib_error_code = next_error_library;
        }

        ERR_put_error(next_error_library, 100, 100, (int)"e_4758cca.c", 380);
        return 0;
      }
      else
      {
        if ( CCA4758_LIB_NAME )
        {
          v8 = a4;
          CRYPTO_free((void *)CCA4758_LIB_NAME);
          a4 = v8;
        }

        CCA4758_LIB_NAME = 0;
        CCA4758_LIB_NAME = (int)BUF_strdup(a4);
        return CCA4758_LIB_NAME != 0;
      }
    }
    else
    {
      v7 = CCA4758_lib_error_code;
      if ( !CCA4758_lib_error_code )
      {
        v7 = ERR_get_next_error_library();
        CCA4758_lib_error_code = v7;
      }

      ERR_put_error(v7, 100, 67, (int)"e_4758cca.c", 376);
      return 0;
    }
  }
  else
  {
    v4 = CCA4758_lib_error_code;
    if ( !CCA4758_lib_error_code )
    {
      v4 = ERR_get_next_error_library();
      CCA4758_lib_error_code = v4;
    }

    ERR_put_error(v4, 100, 102, (int)"e_4758cca.c", 388);
    return 0;
  }
}
