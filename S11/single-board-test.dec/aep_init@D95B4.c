int aep_init()
{
  int next_error_library; // r0
  int v2; // r0
  void *v3; // r5
  void *v4; // r6
  void *v5; // r7
  void *v6; // r8
  void *v7; // r9
  void *v8; // r10
  void *v9; // r3
  int v10; // r0
  int v11; // r3

  if ( aep_dso )
  {
    next_error_library = AEPHK_lib_error_code;
    if ( !AEPHK_lib_error_code )
    {
      next_error_library = ERR_get_next_error_library();
      AEPHK_lib_error_code = next_error_library;
    }

    ERR_put_error(next_error_library, 103, 100, (int)"e_aep.c", 460);
  }
  else
  {
    v2 = DSO_load(0);
    aep_dso = v2;
    if ( v2 )
    {
      v3 = (void *)DSO_bind_func(v2, "AEP_ModExp");
      if ( v3 )
      {
        v4 = (void *)DSO_bind_func(aep_dso, "AEP_ModExpCrt");
        if ( v4 )
        {
          v5 = (void *)DSO_bind_func(aep_dso, "AEP_Finalize");
          if ( v5 )
          {
            v6 = (void *)DSO_bind_func(aep_dso, "AEP_Initialize");
            if ( v6 )
            {
              v7 = (void *)DSO_bind_func(aep_dso, "AEP_OpenConnection");
              if ( v7 )
              {
                v8 = (void *)DSO_bind_func(aep_dso, "AEP_SetBNCallBacks");
                if ( v8 )
                {
                  v9 = (void *)DSO_bind_func(aep_dso, "AEP_CloseConnection");
                  if ( v9 )
                  {
                    p_AEP_ModExp = v3;
                    p_AEP_ModExpCrt = v4;
                    p_AEP_Finalize = v5;
                    p_AEP_Initialize = v6;
                    p_AEP_OpenConnection = v7;
                    p_AEP_SetBNCallBacks = v8;
                    p_AEP_CloseConnection = v9;
                    return 1;
                  }
                }
              }
            }
          }
        }
      }

      v10 = AEPHK_lib_error_code;
      if ( !AEPHK_lib_error_code )
      {
        v10 = ERR_get_next_error_library();
        AEPHK_lib_error_code = v10;
      }

      v11 = 482;
    }
    else
    {
      v10 = AEPHK_lib_error_code;
      if ( !AEPHK_lib_error_code )
      {
        v10 = ERR_get_next_error_library();
        AEPHK_lib_error_code = v10;
      }

      v11 = 468;
    }

    ERR_put_error(v10, 103, 111, (int)"e_aep.c", v11);
  }

  if ( aep_dso )
  {
    DSO_free(aep_dso);
  }

  aep_dso = 0;
  p_AEP_OpenConnection = nullptr;
  p_AEP_ModExp = nullptr;
  p_AEP_ModExpCrt = nullptr;
  p_AEP_Initialize = nullptr;
  p_AEP_Finalize = nullptr;
  p_AEP_SetBNCallBacks = nullptr;
  p_AEP_CloseConnection = nullptr;
  return 0;
}
