int __fastcall aep_mod_exp_part_0(int a1, int a2, int a3, int a4, int a5)
{
  int v9; // r4
  int v10; // r0
  int v11; // r3
  int v13; // r0
  int v14; // r4
  int v15; // r11
  int v16; // r6
  int *v17; // r2
  int next_error_library; // r0
  int v19; // [sp+14h] [bp-8h] BYREF

  if ( aep_get_connection(&v19) )
  {
    next_error_library = AEPHK_lib_error_code;
    if ( !AEPHK_lib_error_code )
    {
      next_error_library = ERR_get_next_error_library();
      AEPHK_lib_error_code = next_error_library;
    }

    ERR_put_error(next_error_library, 104, 105, (int)"e_aep.c", 622);
    return BN_mod_exp(a1, a2, a3, a4, a5);
  }

  if ( p_AEP_ModExp(v19, a2, a3, a4, a1, 0) )
  {
    v13 = AEPHK_lib_error_code;
    if ( !AEPHK_lib_error_code )
    {
      v13 = ERR_get_next_error_library();
      AEPHK_lib_error_code = v13;
    }

    v14 = 0;
    ERR_put_error(v13, 104, 110, (int)"e_aep.c", 633);
    v15 = v19;
    CRYPTO_lock(9, 30, (int)"e_aep.c", 1010);
    while ( 1 )
    {
      v16 = 2 * v14++;
      if ( v15 == aep_app_conn_table[v16 + 1] )
      {
        break;
      }

      if ( v14 == 256 )
      {
        goto LABEL_xAA4;
      }
    }

    if ( !p_AEP_CloseConnection(v15) )
    {
      v17 = &AEP_LIBNAME[v16];
      v17[10] = 0;
      v17[11] = 0;
    }

LABEL_xAA4:
    CRYPTO_lock(10, 30, (int)"e_aep.c", 1027);
    return BN_mod_exp(a1, a2, a3, a4, a5);
  }

  v9 = v19;
  CRYPTO_lock(9, 30, (int)"e_aep.c", 988);
  v10 = 0;
  while ( 1 )
  {
    v11 = 2 * v10++;
    if ( v9 == aep_app_conn_table[v11 + 1] )
    {
      break;
    }

    if ( v10 == 256 )
    {
      goto LABEL_xA3A;
    }
  }

  AEP_LIBNAME[v11 + 10] = 1;

LABEL_xA3A:
  CRYPTO_lock(10, 30, (int)"e_aep.c", 1000);
  return 1;
}
