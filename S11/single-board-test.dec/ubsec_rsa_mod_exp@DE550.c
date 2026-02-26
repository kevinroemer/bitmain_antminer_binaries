int __fastcall ubsec_rsa_mod_exp(_DWORD *a1, int *a2, _DWORD *a3, int a4)
{
  int *v4; // r5
  int *v8; // r6
  int *v9; // r7
  int *v10; // r9
  int *v11; // r10
  int v12; // r1
  int v13; // r10
  int v14; // r9
  int v15; // r0
  int v16; // r4
  int v17; // r3
  int result; // r0
  int v19; // r2
  int v20; // r3
  int v21; // r0
  int v22; // r0
  int v23; // r0
  int v24; // r0
  int v25; // r0
  int next_error_library; // r0
  int v27; // r0
  int v28; // [sp+30h] [bp-44h]
  int v29; // [sp+34h] [bp-40h]
  int v30; // [sp+40h] [bp-34h]
  int v31; // [sp+44h] [bp-30h]
  int v32; // [sp+44h] [bp-30h]
  int v34; // [sp+4Ch] [bp-28h]
  int (__fastcall *v35)(int, int, int, int, int, int, int, int, int, int, int, int, int, _DWORD, int *); // [sp+50h] [bp-24h]
  int v36; // [sp+54h] [bp-20h]
  int v37; // [sp+58h] [bp-1Ch]
  int v38; // [sp+5Ch] [bp-18h]
  int v39; // [sp+60h] [bp-14h]
  int v40; // [sp+64h] [bp-10h]
  int v41; // [sp+6Ch] [bp-8h] BYREF

  v4 = (int *)a3[7];
  if ( v4 )
  {
    v8 = (int *)a3[8];
    if ( v8 )
    {
      v9 = (int *)a3[9];
      if ( v9 )
      {
        v10 = (int *)a3[10];
        if ( v10 )
        {
          v11 = (int *)a3[11];
          if ( v11 )
          {
            v31 = BN_num_bits(v4);
            v41 = v31 + BN_num_bits(v8);
            if ( v41 > max_key_len )
            {
              next_error_library = UBSEC_lib_error_code;
              if ( !UBSEC_lib_error_code )
              {
                next_error_library = ERR_get_next_error_library();
                UBSEC_lib_error_code = next_error_library;
              }

              ERR_put_error(next_error_library, 110, 107, (int)"e_ubsec.c", 647);
            }
            else
            {
              v12 = v4[1] + v8[1];
              if ( v12 >= a1[2] && !bn_expand2((int)a1, v12 + 1) )
              {
                v22 = UBSEC_lib_error_code;
                if ( !UBSEC_lib_error_code )
                {
                  v22 = ERR_get_next_error_library();
                  UBSEC_lib_error_code = v22;
                }

                ERR_put_error(v22, 110, 101, (int)"e_ubsec.c", 652);
                return 0;
              }

              v34 = p_UBSEC_ubsec_open("/dev/ubskey");
              if ( v34 <= 0 )
              {
                v27 = UBSEC_lib_error_code;
                if ( !UBSEC_lib_error_code )
                {
                  v27 = ERR_get_next_error_library();
                  UBSEC_lib_error_code = v27;
                }

                ERR_put_error(v27, 110, 108, (int)"e_ubsec.c", 658);
              }
              else
              {
                v35 = (int (__fastcall *)(int, int, int, int, int, int, int, int, int, int, int, int, int, _DWORD, int *))p_UBSEC_rsa_mod_exp_crt_ioctl;
                v30 = *a2;
                v32 = BN_num_bits(a2);
                v29 = *v11;
                v36 = BN_num_bits(v11);
                v37 = *v9;
                v38 = BN_num_bits(v9);
                v39 = *v4;
                v13 = BN_num_bits(v4);
                v40 = *v10;
                v28 = BN_num_bits(v10);
                v14 = *v8;
                v15 = BN_num_bits(v8);
                if ( !v35(v34, v30, v32, v29, v36, v37, v38, v39, v13, v40, v28, v14, v15, *a1, &v41) )
                {
                  ((void (__fastcall *)(int))p_UBSEC_ubsec_close)(v34);
                  v16 = BN_num_bits(v4);
                  v17 = v16 + BN_num_bits(v8);
                  result = 1;
                  v19 = v17 + 62;
                  v20 = v17 + 31;
                  if ( v20 < 0 )
                  {
                    v20 = v19;
                  }

                  a1[1] = v20 >> 5;
                  return result;
                }

                v23 = UBSEC_lib_error_code;
                if ( !UBSEC_lib_error_code )
                {
                  v23 = ERR_get_next_error_library();
                  UBSEC_lib_error_code = v23;
                }

                ERR_put_error(v23, 110, 106, (int)"e_ubsec.c", 671);
                v24 = ((int (__fastcall *)(int))p_UBSEC_ubsec_close)(v34);
              }
            }

            v25 = RSA_PKCS1_SSLeay(v24);
            return (*(int (__fastcall **)(_DWORD *, int *, _DWORD *, int))(v25 + 20))(a1, a2, a3, a4);
          }
        }
      }
    }
  }

  v21 = UBSEC_lib_error_code;
  if ( !UBSEC_lib_error_code )
  {
    v21 = ERR_get_next_error_library();
    UBSEC_lib_error_code = v21;
  }

  ERR_put_error(v21, 108, 104, (int)"e_ubsec.c", 618);
  return 0;
}
