int __fastcall ubsec_mod_exp(_DWORD *a1, int *a2, int *a3, int *a4, int a5)
{
  int v8; // r1
  int v9; // r10
  int v10; // r0
  int v11; // r11
  int v12; // r7
  int v13; // r0
  int v14; // r0
  int v15; // r3
  int v16; // r0
  int v18; // r0
  int v19; // r0
  int next_error_library; // r0
  int v21; // r0
  int v22; // r0
  int v24; // [sp+20h] [bp-24h]
  int v25; // [sp+28h] [bp-1Ch]
  int v26; // [sp+2Ch] [bp-18h]
  int (__fastcall *v27)(int, int, int, int, int, int, int, _DWORD, int *); // [sp+30h] [bp-14h]
  int v28; // [sp+3Ch] [bp-8h] BYREF

  v28 = 0;
  if ( ubsec_dso )
  {
    v28 = BN_num_bits(a4);
    if ( v28 > max_key_len )
    {
      next_error_library = UBSEC_lib_error_code;
      if ( !UBSEC_lib_error_code )
      {
        next_error_library = ERR_get_next_error_library();
        UBSEC_lib_error_code = next_error_library;
      }

      ERR_put_error(next_error_library, 106, 107, (int)"e_ubsec.c", 580);
      return BN_mod_exp(a1, a2, a3, a4, a5);
    }
    else
    {
      v8 = a4[1];
      if ( v8 <= a1[2] || bn_expand2((int)a1, v8) )
      {
        v9 = p_UBSEC_ubsec_open("/dev/ubskey");
        if ( v9 <= 0 )
        {
          v19 = UBSEC_lib_error_code;
          if ( !UBSEC_lib_error_code )
          {
            v19 = ERR_get_next_error_library();
            UBSEC_lib_error_code = v19;
          }

          ERR_put_error(v19, 106, 108, (int)"e_ubsec.c", 591);
          return BN_mod_exp(a1, a2, a3, a4, a5);
        }
        else
        {
          v25 = *a2;
          v27 = (int (__fastcall *)(int, int, int, int, int, int, int, _DWORD, int *))p_UBSEC_rsa_mod_exp_ioctl;
          v10 = BN_num_bits(a2);
          v11 = *a4;
          v26 = v10;
          v12 = BN_num_bits(a4);
          v24 = *a3;
          v13 = BN_num_bits(a3);
          if ( v27(v9, v25, v26, v11, v12, v24, v13, *a1, &v28) )
          {
            v21 = UBSEC_lib_error_code;
            if ( !UBSEC_lib_error_code )
            {
              v21 = ERR_get_next_error_library();
              UBSEC_lib_error_code = v21;
            }

            ERR_put_error(v21, 106, 106, (int)"e_ubsec.c", 599);
            p_UBSEC_ubsec_close(v9);
            return BN_mod_exp(a1, a2, a3, a4, a5);
          }
          else
          {
            p_UBSEC_ubsec_close(v9);
            v14 = BN_num_bits(a4);
            v15 = v14 + 62;
            v16 = v14 + 31;
            if ( v16 >= 0 )
            {
              v15 = v16;
            }

            a1[1] = v15 >> 5;
            return 1;
          }
        }
      }
      else
      {
        v18 = UBSEC_lib_error_code;
        if ( !UBSEC_lib_error_code )
        {
          v18 = ERR_get_next_error_library();
          UBSEC_lib_error_code = v18;
        }

        ERR_put_error(v18, 106, 101, (int)"e_ubsec.c", 585);
        return 0;
      }
    }
  }
  else
  {
    v22 = UBSEC_lib_error_code;
    if ( !UBSEC_lib_error_code )
    {
      v22 = ERR_get_next_error_library();
      UBSEC_lib_error_code = v22;
    }

    ERR_put_error(v22, 106, 105, (int)"e_ubsec.c", 573);
    return 0;
  }
}
