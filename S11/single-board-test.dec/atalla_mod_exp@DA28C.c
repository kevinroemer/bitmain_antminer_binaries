int __fastcall atalla_mod_exp(int a1, int *a2, int *a3, int *a4, int *a5)
{
  void **v6; // r6
  void **v7; // r10
  _DWORD *v8; // r9
  _DWORD *v9; // r11
  int v10; // r1
  int v11; // r0
  int v12; // r8
  int v13; // r8
  int v14; // r0
  int v15; // r1
  int v16; // r0
  int v17; // r1
  void *v18; // r5
  _BYTE *v19; // r0
  _BYTE *v20; // r5
  int v21; // r3
  int v22; // r1
  int v23; // r3
  int v24; // r5
  int v26; // r0
  int next_error_library; // r0
  int v28; // r0
  int v29; // r0
  _BYTE *v30; // [sp+8h] [bp-64h]
  _BYTE *v31; // [sp+8h] [bp-64h]
  _DWORD s[20]; // [sp+1Ch] [bp-50h] BYREF

  if ( atalla_dso )
  {
    BN_CTX_start((int)a5);
    v6 = (void **)BN_CTX_get(a5);
    v7 = (void **)BN_CTX_get(a5);
    v8 = BN_CTX_get(a5);
    v9 = BN_CTX_get(a5);
    if ( v9 )
    {
      v10 = a4[1];
      if ( v10 > (int)v6[2] )
      {
        if ( !bn_expand2((int)v6, v10) )
        {
          goto LABEL_x426;
        }

        v10 = a4[1];
      }

      if ( v10 > (int)v7[2] )
      {
        if ( !bn_expand2((int)v7, v10) )
        {
          goto LABEL_x426;
        }

        v10 = a4[1];
      }

      if ( v10 <= v8[2] )
      {
LABEL_x308:
        if ( v10 <= v9[2] || bn_expand2((int)v9, v10) )
        {
          memset(s, 0, 76u);
          v11 = BN_num_bits(a4);
          v12 = v11 + 14;
          if ( v11 + 7 >= 0 )
          {
            v12 = v11 + 7;
          }

          v13 = v12 >> 3;
          memset(*v7, 0, v13);
          memset(*v6, 0, v13);
          v30 = *v7;
          v14 = BN_num_bits(a3);
          v15 = v14 + 14;
          if ( v14 + 7 >= 0 )
          {
            v15 = v14 + 7;
          }

          BN_bn2bin(a3, &v30[v13 - (v15 >> 3)]);
          v31 = *v6;
          v16 = BN_num_bits(a4);
          v17 = v16 + 14;
          if ( v16 + 7 >= 0 )
          {
            v17 = v16 + 7;
          }

          BN_bn2bin(a4, &v31[v13 - (v17 >> 3)]);
          v18 = *v6;
          v19 = (_BYTE *)*v8;
          s[7] = *v7;
          s[3] = v18;
          s[8] = v13;
          s[4] = v13;
          memset(v19, 0, v13);
          memset((void *)*v9, 0, v13);
          v20 = (_BYTE *)*v8;
          v21 = BN_num_bits(a2);
          v22 = v21 + 14;
          v23 = v21 + 7;
          if ( v23 >= 0 )
          {
            v22 = v23;
          }

          BN_bn2bin(a2, &v20[v13 - (v22 >> 3)]);
          if ( p_Atalla_RSAPrivateKeyOpFn(s, *v9, *v8, s[4]) )
          {
            next_error_library = ATALLA_lib_error_code;
            if ( !ATALLA_lib_error_code )
            {
              next_error_library = ERR_get_next_error_library();
              ATALLA_lib_error_code = next_error_library;
            }

            v24 = 0;
            ERR_put_error(next_error_library, 103, 106, (int)"e_atalla.c", 515);
          }
          else
          {
            v24 = 1;
            BN_bin2bn((unsigned __int8 *)*v9, v13, a1);
          }

          goto LABEL_x400;
        }

        goto LABEL_x426;
      }

      if ( bn_expand2((int)v8, v10) )
      {
        v10 = a4[1];
        goto LABEL_x308;
      }

LABEL_x426:
      v26 = ATALLA_lib_error_code;
      if ( !ATALLA_lib_error_code )
      {
        v26 = ERR_get_next_error_library();
        ATALLA_lib_error_code = v26;
      }

      v24 = 0;
      ERR_put_error(v26, 103, 102, (int)"e_atalla.c", 493);
      goto LABEL_x400;
    }

    v29 = ATALLA_lib_error_code;
    if ( !ATALLA_lib_error_code )
    {
      v29 = ERR_get_next_error_library();
      ATALLA_lib_error_code = v29;
    }

    v24 = 0;
    ERR_put_error(v29, 103, 101, (int)"e_atalla.c", 488);
  }
  else
  {
    v28 = ATALLA_lib_error_code;
    if ( !ATALLA_lib_error_code )
    {
      v28 = ERR_get_next_error_library();
      ATALLA_lib_error_code = v28;
    }

    v24 = 0;
    ERR_put_error(v28, 103, 105, (int)"e_atalla.c", 478);
  }

LABEL_x400:
  BN_CTX_end(a5);
  return v24;
}
