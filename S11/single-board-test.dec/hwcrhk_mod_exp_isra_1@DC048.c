int __fastcall hwcrhk_mod_exp_isra_1(int *a1, int *a2, int *a3, int *a4)
{
  int v8; // r2
  int v9; // r3
  int v10; // lr
  int v11; // r12
  int v12; // r8
  int v13; // r0
  unsigned int v14; // r3
  _DWORD *v15; // r2
  bool v18; // zf
  int next_error_library; // r0
  int v20; // r0
  _DWORD v21[2]; // [sp+18h] [bp-428h] BYREF
  int v22; // [sp+20h] [bp-420h]
  int v23; // [sp+24h] [bp-41Ch]
  int v24; // [sp+28h] [bp-418h]
  int v25; // [sp+2Ch] [bp-414h]
  int v26; // [sp+30h] [bp-410h]
  int v27; // [sp+34h] [bp-40Ch]
  int v28; // [sp+38h] [bp-408h] BYREF
  unsigned int v29; // [sp+3Ch] [bp-404h]
  char v30; // [sp+40h] [bp-400h] BYREF

  v21[0] = &v30;
  v21[1] = 1024;
  if ( hwcrhk_context )
  {
    bn_expand2((int)a1, a4[1]);
    v8 = a4[1];
    v9 = a2[1];
    v10 = *a3;
    v26 = *a4;
    v27 = 4 * v8;
    v11 = 4 * a3[1];
    v22 = *a2;
    v12 = 4 * a1[2];
    v28 = *a1;
    v23 = 4 * v9;
    v29 = v12;
    v25 = v11;
    v24 = v10;
    v13 = p_hwcrhk_ModExp(hwcrhk_context, v22, 4 * v9, v10, v11, v26, 4 * v8, &v28, v21);
    v14 = v29 >> 2;
    a1[1] = v29 >> 2;
    if ( v14 )
    {
      v15 = (_DWORD *)(*a1 + 4 * (v14 - 1));
      do
      {
        if ( *v15-- )
        {
          break;
        }

        --v14;
      }
      while ( v14 );

      a1[1] = v14;
    }

    if ( v13 < 0 )
    {
      v18 = v13 == -2;
      next_error_library = HWCRHK_lib_error_code;
      if ( v18 )
      {
        if ( !HWCRHK_lib_error_code )
        {
          next_error_library = ERR_get_next_error_library();
          HWCRHK_lib_error_code = next_error_library;
        }

        ERR_put_error(next_error_library, 107, 112, (int)"e_chil.c", 941);
      }
      else
      {
        if ( !HWCRHK_lib_error_code )
        {
          next_error_library = ERR_get_next_error_library();
          HWCRHK_lib_error_code = next_error_library;
        }

        ERR_put_error(next_error_library, 107, 111, (int)"e_chil.c", 943);
      }

      ERR_add_error_data(1, v21[0]);
      return 0;
    }
    else
    {
      return 1;
    }
  }
  else
  {
    v20 = HWCRHK_lib_error_code;
    if ( !HWCRHK_lib_error_code )
    {
      v20 = ERR_get_next_error_library();
      HWCRHK_lib_error_code = v20;
    }

    ERR_put_error(v20, 107, 106, (int)"e_chil.c", 918);
    return 0;
  }
}
