int __fastcall aep_get_connection(int *a1)
{
  __pid_t v2; // r0
  int v3; // r7
  int v4; // r3
  char *v5; // r4
  int v6; // r3
  int v7; // r0
  int v9; // r3
  int v10; // r1
  int v11; // r0
  int *v12; // r0
  int v13; // r3
  int v14; // r0
  int v15; // r3
  int v16; // r1
  int v17; // r6
  int v18; // r3
  int *v19; // r4
  int v20; // r0
  int next_error_library; // r0

  CRYPTO_lock(9, 30, (int)"e_aep.c", 874);
  v2 = getpid();
  if ( recorded_pid == v2 )
  {
    v9 = 0;
    do
    {
      v10 = aep_app_conn_table[2 * v9];
      v11 = 2 * v9++;
      if ( v10 == 1 )
      {
        v12 = &AEP_LIBNAME[v11];
        v13 = v12[11];
        v3 = 0;
        v12[10] = 2;
        *a1 = v13;
        goto LABEL_x8E2;
      }
    }
    while ( v9 != 256 );

    v15 = 0;
    while ( 1 )
    {
      v16 = aep_app_conn_table[2 * v15];
      v17 = 2 * v15++;
      if ( !v16 )
      {
        break;
      }

      if ( v15 == 256 )
      {
        v3 = 268435457;
        goto LABEL_x8E2;
      }
    }

    v3 = p_AEP_OpenConnection(a1);
    if ( v3 )
    {
      next_error_library = AEPHK_lib_error_code;
      if ( !AEPHK_lib_error_code )
      {
        next_error_library = ERR_get_next_error_library();
        AEPHK_lib_error_code = next_error_library;
      }

      ERR_put_error(next_error_library, 102, 115, (int)"e_aep.c", 969);
    }
    else
    {
      v18 = *a1;
      v19 = &AEP_LIBNAME[v17];
      v19[10] = 2;
      v19[11] = v18;
    }
  }
  else
  {
    recorded_pid = v2;
    p_AEP_Finalize();
    v3 = p_AEP_Initialize(0);
    if ( v3 )
    {
      v7 = AEPHK_lib_error_code;
      if ( !AEPHK_lib_error_code )
      {
        v7 = ERR_get_next_error_library();
        AEPHK_lib_error_code = v7;
      }

      ERR_put_error(v7, 102, 107, (int)"e_aep.c", 900);
      recorded_pid = 0;
    }
    else
    {
      v3 = p_AEP_SetBNCallBacks(GetBigNumSize, MakeAEPBigNum, ConvertAEPBigNum);
      v4 = v3;
      if ( v3 )
      {
        v20 = AEPHK_lib_error_code;
        if ( !AEPHK_lib_error_code )
        {
          v20 = ERR_get_next_error_library();
          AEPHK_lib_error_code = v20;
        }

        ERR_put_error(v20, 102, 114, (int)"e_aep.c", 913);
        recorded_pid = 0;
      }
      else
      {
        do
        {
          v5 = (char *)aep_app_conn_table + v4;
          *(int *)((char *)aep_app_conn_table + v4) = 0;
          v4 += 8;
          *((_DWORD *)v5 + 1) = 0;
        }
        while ( v4 != 2048 );

        v3 = p_AEP_OpenConnection(a1);
        if ( v3 )
        {
          v14 = AEPHK_lib_error_code;
          if ( !AEPHK_lib_error_code )
          {
            v14 = ERR_get_next_error_library();
            AEPHK_lib_error_code = v14;
          }

          ERR_put_error(v14, 102, 115, (int)"e_aep.c", 938);
          recorded_pid = 0;
        }
        else
        {
          v6 = *a1;
          aep_app_conn_table[0] = 2;
          dword_3B3CE4 = v6;
        }
      }
    }
  }

LABEL_x8E2:
  CRYPTO_lock(10, 30, (int)"e_aep.c", 980);
  return v3;
}
