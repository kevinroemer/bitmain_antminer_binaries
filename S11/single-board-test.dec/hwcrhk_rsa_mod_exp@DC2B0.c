int __fastcall hwcrhk_rsa_mod_exp(int *a1, int *a2, _DWORD *a3)
{
  int *v6; // r7
  int v7; // r3
  int v8; // r2
  int v9; // r0
  int v10; // r6
  int v11; // r0
  int v12; // r2
  int v13; // r0
  unsigned int v14; // r3
  _DWORD *v15; // r2
  bool v18; // zf
  int next_error_library; // r0
  int v20; // r3
  int v21; // r3
  int *v22; // r9
  int *v23; // r8
  int *v24; // r12
  int *v25; // r1
  int v26; // r10
  int v27; // r3
  int v28; // r2
  int v29; // r3
  int v30; // r2
  int v31; // r8
  int v32; // r12
  int v33; // r2
  int v34; // r6
  int v35; // r12
  int v36; // r2
  int v37; // r0
  unsigned int v38; // r3
  _DWORD *v39; // r2
  int v41; // r0
  int v42; // r3
  int v43; // r0
  int v44; // [sp+38h] [bp-44Ch]
  int *v45; // [sp+3Ch] [bp-448h]
  int v46; // [sp+3Ch] [bp-448h]
  _DWORD v47[6]; // [sp+40h] [bp-444h] BYREF
  int v48; // [sp+58h] [bp-42Ch]
  int v49; // [sp+5Ch] [bp-428h]
  int v50; // [sp+60h] [bp-424h]
  int v51; // [sp+64h] [bp-420h]
  int v52; // [sp+68h] [bp-41Ch]
  int v53; // [sp+6Ch] [bp-418h]
  int v54; // [sp+70h] [bp-414h]
  int v55; // [sp+74h] [bp-410h]
  int v56; // [sp+78h] [bp-40Ch] BYREF
  unsigned int v57; // [sp+7Ch] [bp-408h]
  char v58; // [sp+80h] [bp-404h] BYREF

  v47[0] = &v58;
  v47[1] = 1024;
  if ( hwcrhk_context )
  {
    v6 = (int *)RSA_get_ex_data((int)a3, hndidx_rsa);
    if ( v6 )
    {
      v7 = a3[4];
      if ( v7 )
      {
        bn_expand2((int)a1, *(_DWORD *)(v7 + 4));
        v8 = a2[1];
        v9 = *a1;
        v54 = *a2;
        v10 = a1[2];
        v56 = v9;
        v11 = 4 * v8;
        v12 = *v6;
        v55 = v11;
        v57 = 4 * v10;
        v13 = p_hwcrhk_RSA(v54, v11, v12, &v56, v47);
        v14 = v57 >> 2;
        a1[1] = v57 >> 2;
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

        if ( v13 >= 0 )
        {
          return 1;
        }

        v18 = v13 == -2;
        next_error_library = HWCRHK_lib_error_code;
        if ( !v18 )
        {
          if ( !HWCRHK_lib_error_code )
          {
            next_error_library = ERR_get_next_error_library();
            HWCRHK_lib_error_code = next_error_library;
          }

          v20 = 1010;

LABEL_x358:
          ERR_put_error(next_error_library, 109, 111, (int)"e_chil.c", v20);

LABEL_x364:
          ERR_add_error_data(1, v47[0]);
          return 0;
        }

        if ( !HWCRHK_lib_error_code )
        {
          next_error_library = ERR_get_next_error_library();
          HWCRHK_lib_error_code = next_error_library;
        }

        v21 = 1007;
        goto LABEL_x37A;
      }

      v41 = HWCRHK_lib_error_code;
      if ( !HWCRHK_lib_error_code )
      {
        v41 = ERR_get_next_error_library();
        HWCRHK_lib_error_code = v41;
      }

      v42 = 983;
    }
    else
    {
      if ( a3[7] && a3[8] && a3[9] && a3[10] && a3[11] )
      {
        bn_expand2((int)a1, *(_DWORD *)(a3[4] + 4));
        v22 = (int *)a3[7];
        v23 = (int *)a3[9];
        v24 = (int *)a3[10];
        v45 = (int *)a3[11];
        v25 = (int *)a3[8];
        v26 = v24[1];
        v27 = v25[1];
        v44 = 4 * v22[1];
        v28 = v23[1];
        v48 = *v25;
        v49 = 4 * v27;
        v29 = *v22;
        v51 = 4 * v28;
        v30 = *v23;
        v47[4] = v29;
        v50 = v30;
        v52 = *v24;
        v31 = *v45;
        v32 = v45[1];
        v33 = a2[1];
        v46 = *a2;
        v34 = 4 * v32;
        v35 = 4 * v33;
        v36 = a1[2];
        v47[5] = v44;
        v53 = 4 * v26;
        v57 = 4 * v36;
        v54 = v31;
        v55 = v34;
        v47[3] = v35;
        v47[2] = v46;
        v56 = *a1;
        v37 = p_hwcrhk_ModExpCRT(
                hwcrhk_context,
                v46,
                v35,
                v29,
                v44,
                v48,
                v49,
                v50,
                v51,
                v52,
                4 * v26,
                v31,
                v34,
                &v56,
                v47);
        v38 = v57 >> 2;
        a1[1] = v57 >> 2;
        if ( v38 )
        {
          v39 = (_DWORD *)(*a1 + 4 * (v38 - 1));
          do
          {
            if ( *v39-- )
            {
              break;
            }

            --v38;
          }
          while ( v38 );

          a1[1] = v38;
        }

        if ( v37 >= 0 )
        {
          return 1;
        }

        v18 = v37 == -2;
        next_error_library = HWCRHK_lib_error_code;
        if ( !v18 )
        {
          if ( !HWCRHK_lib_error_code )
          {
            next_error_library = ERR_get_next_error_library();
            HWCRHK_lib_error_code = next_error_library;
          }

          v20 = 1053;
          goto LABEL_x358;
        }

        if ( !HWCRHK_lib_error_code )
        {
          next_error_library = ERR_get_next_error_library();
          HWCRHK_lib_error_code = next_error_library;
        }

        v21 = 1050;

LABEL_x37A:
        ERR_put_error(next_error_library, 109, 112, (int)"e_chil.c", v21);
        goto LABEL_x364;
      }

      v41 = HWCRHK_lib_error_code;
      if ( !HWCRHK_lib_error_code )
      {
        v41 = ERR_get_next_error_library();
        HWCRHK_lib_error_code = v41;
      }

      v42 = 1020;
    }

    ERR_put_error(v41, 109, 105, (int)"e_chil.c", v42);
    return 0;
  }

  v43 = HWCRHK_lib_error_code;
  if ( !HWCRHK_lib_error_code )
  {
    v43 = ERR_get_next_error_library();
    HWCRHK_lib_error_code = v43;
  }

  ERR_put_error(v43, 109, 106, (int)"e_chil.c", 967);
  return 0;
}
