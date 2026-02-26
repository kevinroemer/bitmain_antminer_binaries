int aep_finish()
{
  int v0; // r4
  int v1; // r11
  int v2; // r5
  int v3; // r3
  int *v4; // r10
  int v5; // r0
  int (__fastcall *v6)(int); // r3
  int v8; // r0
  int next_error_library; // r0
  int v10; // r0
  int v11; // r0
  int v12; // r0

  if ( aep_dso )
  {
    v0 = 0;
    v1 = 0;
    v2 = 0;
    while ( 1 )
    {
      while ( 1 )
      {
        v3 = aep_app_conn_table[v0];
        if ( v3 == 1 )
        {
          break;
        }

        if ( v3 == 2 )
        {
          ++v1;
        }

        v0 += 2;
        ++v2;
        if ( v0 == 512 )
        {
LABEL_x9754:
          if ( v1 )
          {
            next_error_library = AEPHK_lib_error_code;
            if ( !AEPHK_lib_error_code )
            {
              next_error_library = ERR_get_next_error_library();
              AEPHK_lib_error_code = next_error_library;
            }

            ERR_put_error(next_error_library, 101, 102, (int)"e_aep.c", 547);
            return 0;
          }

          else if ( p_AEP_Finalize() )
          {
            v10 = AEPHK_lib_error_code;
            if ( !AEPHK_lib_error_code )
            {
              v10 = ERR_get_next_error_library();
              AEPHK_lib_error_code = v10;
            }

            ERR_put_error(v10, 101, 104, (int)"e_aep.c", 553);
            return 0;
          }

          else if ( DSO_free(aep_dso) )
          {
            aep_dso = 0;
            p_AEP_CloseConnection = nullptr;
            p_AEP_OpenConnection = nullptr;
            p_AEP_ModExp = nullptr;
            p_AEP_ModExpCrt = nullptr;
            p_AEP_Initialize = nullptr;
            p_AEP_Finalize = nullptr;
            p_AEP_SetBNCallBacks = nullptr;
            return 1;
          }
          else
          {
            v12 = AEPHK_lib_error_code;
            if ( !AEPHK_lib_error_code )
            {
              v12 = ERR_get_next_error_library();
              AEPHK_lib_error_code = v12;
            }

            ERR_put_error(v12, 101, 115, (int)"e_aep.c", 558);
            return 0;
          }
        }
      }

      v4 = &aep_app_conn_table[v0];
      v5 = aep_app_conn_table[v0 + 1];
      v6 = (int (__fastcall *)(int))p_AEP_CloseConnection;
      __pld(&aep_app_conn_table[2 * v2 + 15]);
      if ( v6(v5) )
      {
        break;
      }

      aep_app_conn_table[v0] = 0;
      v0 += 2;
      v4[1] = 0;
      ++v2;
      if ( v0 == 512 )
      {
        goto LABEL_x9754;
      }
    }

    v8 = AEPHK_lib_error_code;
    if ( !AEPHK_lib_error_code )
    {
      v8 = ERR_get_next_error_library();
      AEPHK_lib_error_code = v8;
    }

    ERR_put_error(v8, 101, 101, (int)"e_aep.c", 543);
    return 0;
  }
  else
  {
    v11 = AEPHK_lib_error_code;
    if ( !AEPHK_lib_error_code )
    {
      v11 = ERR_get_next_error_library();
      AEPHK_lib_error_code = v11;
    }

    ERR_put_error(v11, 101, 111, (int)"e_aep.c", 537);
    return 0;
  }
}
