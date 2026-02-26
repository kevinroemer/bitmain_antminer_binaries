int __fastcall ubsec_dh_generate_key(int **a1)
{
  int *v1; // r5
  int v3; // r9
  int v4; // r8
  int *v5; // r0
  int v6; // r6
  int v7; // r10
  int v8; // r11
  int *v9; // r0
  int v10; // r0
  int result; // r0
  int v12; // r2
  int v13; // r3
  int v14; // r2
  int v15; // r0
  char **v16; // r0
  int next_error_library; // r0
  char **v18; // r0
  int v19; // r0
  int *v20; // r2
  int v21; // r1
  int v22; // r0
  int *v23; // r1
  int v24; // r2
  int v25; // [sp+20h] [bp-24h]
  int *v26; // [sp+24h] [bp-20h]
  int v27; // [sp+2Ch] [bp-18h]
  void *v28; // [sp+30h] [bp-14h]
  int v29; // [sp+38h] [bp-Ch] BYREF
  int v30; // [sp+3Ch] [bp-8h] BYREF

  v1 = a1[6];
  v29 = 0;
  v30 = 0;
  if ( !v1 )
  {
    v1 = BN_new();
    if ( v1 )
    {
      v22 = BN_num_bits(a1[2]);
      v23 = a1[2];
      v24 = v1[2];
      v30 = v22;
      if ( v23[1] <= v24 )
      {
        goto LABEL_xD56;
      }

      if ( bn_expand2((int)v1, v23[1]) )
      {
        while ( 1 )
        {
          v23 = a1[2];

LABEL_xD56:
          if ( !BN_rand_range(v1, v23) )
          {
            break;
          }

          if ( v1[1] )
          {
            v3 = BN_num_bits(v1);
            goto LABEL_xC0C;
          }
        }
      }
    }

    return 0;
  }

  v3 = 0;

LABEL_xC0C:
  v26 = a1[5];
  if ( !v26 )
  {
    v26 = BN_new();
    if ( !v26 )
    {
      return 0;
    }

    v19 = BN_num_bits(a1[2]);
    v20 = a1[2];
    v29 = v19;
    v21 = v20[1];
    if ( v21 > v26[2] && !bn_expand2((int)v26, v21) )
    {
      return 0;
    }
  }

  v4 = p_UBSEC_ubsec_open("/dev/ubskey");
  if ( v4 <= 0 )
  {
    next_error_library = UBSEC_lib_error_code;
    if ( !UBSEC_lib_error_code )
    {
      next_error_library = ERR_get_next_error_library();
      UBSEC_lib_error_code = next_error_library;
    }

    ERR_put_error(next_error_library, 111, 108, (int)"e_ubsec.c", 981);
    v18 = DH_OpenSSL();
    return ((int (__fastcall *)(int **))v18[1])(a1);
  }
  else
  {
    v5 = a1[3];
    v28 = p_UBSEC_diffie_hellman_generate_ioctl;
    v6 = *v5;
    v7 = *v26;
    v27 = *v1;
    v8 = BN_num_bits(v5);
    v9 = a1[2];
    v25 = *v9;
    v10 = BN_num_bits(v9);
    if ( ((int (__fastcall *)(int, int, int *, int, int *, int, int, int, int, _DWORD, _DWORD, int))v28)(
           v4,
           v27,
           &v30,
           v7,
           &v29,
           v6,
           v8,
           v25,
           v10,
           0,
           0,
           v3) )
    {
      v15 = UBSEC_lib_error_code;
      if ( !UBSEC_lib_error_code )
      {
        v15 = ERR_get_next_error_library();
        UBSEC_lib_error_code = v15;
      }

      ERR_put_error(v15, 111, 106, (int)"e_ubsec.c", 1000);
      p_UBSEC_ubsec_close(v4);
      v16 = DH_OpenSSL();
      return ((int (__fastcall *)(int **))v16[1])(a1);
    }
    else
    {
      p_UBSEC_ubsec_close(v4);
      result = 1;
      v12 = v29 + 31;
      if ( v29 + 31 < 0 )
      {
        v12 = v29 + 62;
      }

      v13 = v30 + 31;
      v14 = v12 >> 5;
      if ( v30 + 31 < 0 )
      {
        v13 = v30 + 62;
      }

      a1[5] = v26;
      v26[1] = v14;
      a1[6] = v1;
      v1[1] = v13 >> 5;
    }
  }

  return result;
}
