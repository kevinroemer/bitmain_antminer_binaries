int __fastcall hwcrhk_rand_bytes(int a1, int a2)
{
  int v2; // r0
  bool v4; // zf
  int next_error_library; // r0
  int v6; // r0
  _DWORD v7[2]; // [sp+8h] [bp-40Ch] BYREF
  char v8; // [sp+10h] [bp-404h] BYREF

  v7[0] = &v8;
  v7[1] = 1024;
  if ( hwcrhk_context )
  {
    v2 = p_hwcrhk_RandomBytes(hwcrhk_context, a1, a2, v7);
    if ( v2 < 0 )
    {
      v4 = v2 == -2;
      next_error_library = HWCRHK_lib_error_code;
      if ( v4 )
      {
        if ( !HWCRHK_lib_error_code )
        {
          next_error_library = ERR_get_next_error_library();
          HWCRHK_lib_error_code = next_error_library;
        }

        ERR_put_error(next_error_library, 108, 112, (int)"e_chil.c", 1125);
      }
      else
      {
        if ( !HWCRHK_lib_error_code )
        {
          next_error_library = ERR_get_next_error_library();
          HWCRHK_lib_error_code = next_error_library;
        }

        ERR_put_error(next_error_library, 108, 111, (int)"e_chil.c", 1127);
      }

      ERR_add_error_data(1, v7[0]);
      return 0;
    }
    else
    {
      return 1;
    }
  }
  else
  {
    v6 = HWCRHK_lib_error_code;
    if ( !HWCRHK_lib_error_code )
    {
      v6 = ERR_get_next_error_library();
      HWCRHK_lib_error_code = v6;
    }

    ERR_put_error(v6, 108, 106, (int)"e_chil.c", 1114);
    return 0;
  }
}
