int __fastcall atalla_rsa_mod_exp(int a1, int *a2, int a3, int *a4)
{
  int *v4; // r4
  int *v5; // r5
  int next_error_library; // r0
  int v8; // r0

  if ( atalla_dso )
  {
    v4 = *(int **)(a3 + 24);
    if ( v4 && (v5 = *(int **)(a3 + 16)) != nullptr )
    {
      return atalla_mod_exp(a1, a2, v4, v5, a4);
    }
    else
    {
      next_error_library = ATALLA_lib_error_code;
      if ( !ATALLA_lib_error_code )
      {
        next_error_library = ERR_get_next_error_library();
        ATALLA_lib_error_code = next_error_library;
      }

      ERR_put_error(next_error_library, 104, 104, (int)"e_atalla.c", 538);
      return 0;
    }
  }
  else
  {
    v8 = ATALLA_lib_error_code;
    if ( !ATALLA_lib_error_code )
    {
      v8 = ERR_get_next_error_library();
      ATALLA_lib_error_code = v8;
    }

    ERR_put_error(v8, 104, 105, (int)"e_atalla.c", 533);
    return 0;
  }
}
