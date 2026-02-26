int __fastcall aep_rsa_mod_exp(int a1, int a2, int *a3, int a4)
{
  int v8; // r4
  int v9; // r10
  int v10; // r11
  int next_error_library; // r0
  int v12; // r0
  int v14; // r10
  int v15; // r4
  int v16; // r0
  int v17; // r0
  int v18; // r0
  int v19; // r0
  int v20; // r4
  int v21; // r10
  int v22; // r6
  int *v23; // r6
  int v24; // r4
  int v25; // r0
  int v26; // r3
  int v27; // r0
  int v28; // [sp+18h] [bp-14h]
  int v29; // [sp+1Ch] [bp-10h]
  int v30; // [sp+24h] [bp-8h] BYREF

  if ( aep_dso )
  {
    v8 = a3[8];
    if ( v8 && (v9 = a3[9]) != 0 && a3[10] && (v10 = a3[11]) != 0 )
    {
      v28 = a3[10];
      v29 = a3[7];
      if ( aep_get_connection(&v30) )
      {
        next_error_library = AEPHK_lib_error_code;
        if ( !AEPHK_lib_error_code )
        {
          next_error_library = ERR_get_next_error_library();
          AEPHK_lib_error_code = next_error_library;
        }

        ERR_put_error(next_error_library, 105, 105, (int)"e_aep.c", 666);

LABEL_xD98:
        v12 = RSA_PKCS1_SSLeay();
        return (*(int (__fastcall **)(int, int, int *, int))(v12 + 20))(a1, a2, a3, a4);
      }

      if ( p_AEP_ModExpCrt(v30, a2, v29, v8, v9, v28, v10, a1, 0) )
      {
        v19 = AEPHK_lib_error_code;
        if ( !AEPHK_lib_error_code )
        {
          v19 = ERR_get_next_error_library();
          AEPHK_lib_error_code = v19;
        }

        v20 = 0;
        ERR_put_error(v19, 105, 109, (int)"e_aep.c", 677);
        v21 = v30;
        CRYPTO_lock(9, 30, (int)"e_aep.c", 1010);
        while ( 1 )
        {
          v22 = 2 * v20++;
          if ( v21 == aep_app_conn_table[v22 + 1] )
          {
            break;
          }

          if ( v20 == 256 )
          {
            goto LABEL_xEAC;
          }
        }

        if ( !p_AEP_CloseConnection(v21) )
        {
          v23 = &AEP_LIBNAME[v22];
          v23[10] = 0;
          v23[11] = 0;
        }

LABEL_xEAC:
        CRYPTO_lock(10, 30, (int)"e_aep.c", 1027);
        goto LABEL_xD98;
      }

      v24 = v30;
      CRYPTO_lock(9, 30, (int)"e_aep.c", 988);
      v25 = 0;
      while ( 1 )
      {
        v26 = 2 * v25++;
        if ( v24 == aep_app_conn_table[v26 + 1] )
        {
          break;
        }

        if ( v25 == 256 )
        {
          goto LABEL_xEF6;
        }
      }

      AEP_LIBNAME[v26 + 10] = 1;

LABEL_xEF6:
      CRYPTO_lock(10, 30, (int)"e_aep.c", 1000);
      return 1;
    }
    else
    {
      v14 = a3[6];
      if ( v14 && (v15 = a3[4]) != 0 )
      {
        if ( BN_num_bits((_DWORD *)a3[4]) > 2176 )
        {
          v18 = AEPHK_lib_error_code;
          if ( !AEPHK_lib_error_code )
          {
            v18 = ERR_get_next_error_library();
            AEPHK_lib_error_code = v18;
          }

          ERR_put_error(v18, 104, 116, (int)"e_aep.c", 613);
          v16 = BN_mod_exp(a1, a2, v14, v15, a4);
        }
        else
        {
          v16 = aep_mod_exp_part_0(a1, a2, v14, v15, a4);
        }

        return v16 == 0;
      }
      else
      {
        v17 = AEPHK_lib_error_code;
        if ( !AEPHK_lib_error_code )
        {
          v17 = ERR_get_next_error_library();
          AEPHK_lib_error_code = v17;
        }

        ERR_put_error(v17, 107, 108, (int)"e_aep.c", 796);
        return 0;
      }
    }
  }
  else
  {
    v27 = AEPHK_lib_error_code;
    if ( !AEPHK_lib_error_code )
    {
      v27 = ERR_get_next_error_library();
      AEPHK_lib_error_code = v27;
    }

    ERR_put_error(v27, 107, 111, (int)"e_aep.c", 777);
    return 0;
  }
}
