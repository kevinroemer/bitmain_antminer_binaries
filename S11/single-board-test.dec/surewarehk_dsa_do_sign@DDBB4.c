int __fastcall surewarehk_dsa_do_sign(int a1, int a2, int a3)
{
  int v6; // r9
  void ***v7; // r4
  void **v8; // r3
  int v9; // r0
  void **v11; // r2
  int v12; // r0
  void **v13; // r1
  _DWORD *v14; // r3
  int v15; // r3
  void **v16; // r2
  _DWORD *v17; // r3
  int v18; // r3
  int v19; // r0
  int v20; // r0
  int next_error_library; // r0
  char v22[68]; // [sp+8h] [bp-44h] BYREF

  strcpy(v22, "ENGINE_dsa_do_sign");
  memset(&v22[19], 0, 45u);
  if ( p_surewarehk_Dsa_Sign )
  {
    v6 = DSA_get_ex_data(a3, dsaHndidx);
    if ( v6 )
    {
      v7 = (void ***)DSA_SIG_new();
      if ( v7 )
      {
        *v7 = (void **)BN_new();
        v8 = (void **)BN_new();
        v9 = (int)*v7;
        v7[1] = v8;
        if ( v9 )
        {
          if ( v8 )
          {
            bn_expand2(v9, 5);
            bn_expand2((int)v7[1], 5);
            if ( (*v7)[2] == (void *)5 )
            {
              v11 = v7[1];
              if ( v11[2] == (void *)5 )
              {
                v12 = ((int (__fastcall *)(char *, int, int, void *, void *, int))p_surewarehk_Dsa_Sign)(
                        v22,
                        a2,
                        a1,
                        **v7,
                        *v11,
                        v6);
                surewarehk_error_handling(v22, 101, v12);
                v13 = *v7;
                v14 = **v7;
                (*v7)[1] = (void *)5;
                if ( v14[4] )
                {
                  v15 = 5;
                }

                else if ( v14[3] )
                {
                  v15 = 4;
                }

                else if ( v14[2] )
                {
                  v15 = 3;
                }

                else if ( v14[1] )
                {
                  v15 = 2;
                }
                else
                {
                  v15 = *v14 != 0;
                }

                v16 = v7[1];
                v13[1] = (void *)v15;
                v17 = *v16;
                v16[1] = (void *)5;
                if ( v17[4] )
                {
                  v18 = 5;
                }

                else if ( v17[3] )
                {
                  v18 = 4;
                }

                else if ( v17[2] )
                {
                  v18 = 3;
                }

                else if ( v17[1] )
                {
                  v18 = 2;
                }
                else
                {
                  v18 = *v17 != 0;
                }

                v16[1] = (void *)v18;
              }
            }
          }
        }

        DSA_SIG_free(v7);
      }
      else
      {
        next_error_library = SUREWARE_lib_error_code;
        if ( !SUREWARE_lib_error_code )
        {
          next_error_library = ERR_get_next_error_library();
          SUREWARE_lib_error_code = next_error_library;
        }

        ERR_put_error(next_error_library, 101, 65, (int)"e_sureware.c", 1039);
      }
    }
    else
    {
      v20 = SUREWARE_lib_error_code;
      if ( !SUREWARE_lib_error_code )
      {
        v20 = ERR_get_next_error_library();
        SUREWARE_lib_error_code = v20;
      }

      ERR_put_error(v20, 101, 105, (int)"e_sureware.c", 1034);
    }
  }
  else
  {
    v19 = SUREWARE_lib_error_code;
    if ( !SUREWARE_lib_error_code )
    {
      v19 = ERR_get_next_error_library();
      SUREWARE_lib_error_code = v19;
    }

    ERR_put_error(v19, 101, 117, (int)"e_sureware.c", 1028);
  }

  return 0;
}
