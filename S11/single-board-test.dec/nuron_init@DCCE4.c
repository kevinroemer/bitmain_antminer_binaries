int nuron_init()
{
  int next_error_library; // r0
  int v2; // r0
  int v3; // r0
  int v4; // r0

  if ( pvDSOHandle )
  {
    next_error_library = NURON_lib_error_code;
    if ( !NURON_lib_error_code )
    {
      next_error_library = ERR_get_next_error_library();
      NURON_lib_error_code = next_error_library;
    }

    ERR_put_error(next_error_library, 102, 100, (int)"e_nuron.c", 132);
    return 0;
  }
  else
  {
    v2 = DSO_load(0);
    pvDSOHandle = v2;
    if ( v2 )
    {
      pfnModExp = (_UNKNOWN *)DSO_bind_func(v2, "nuron_mod_exp");
      if ( pfnModExp )
      {
        return 1;
      }
      else
      {
        v4 = NURON_lib_error_code;
        if ( !NURON_lib_error_code )
        {
          v4 = ERR_get_next_error_library();
          NURON_lib_error_code = v4;
        }

        ERR_put_error(v4, 102, 103, (int)"e_nuron.c", 145);
        return 0;
      }
    }
    else
    {
      v3 = NURON_lib_error_code;
      if ( !NURON_lib_error_code )
      {
        v3 = ERR_get_next_error_library();
        NURON_lib_error_code = v3;
      }

      ERR_put_error(v3, 102, 104, (int)"e_nuron.c", 139);
      return 0;
    }
  }
}
