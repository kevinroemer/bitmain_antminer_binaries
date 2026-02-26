int __fastcall ubsec_dsa_verify(int a1, int a2, int **a3, _DWORD *a4)
{
  _DWORD *v7; // r0
  int v8; // r1
  int v9; // r10
  int v10; // r9
  int *v11; // r0
  int *v12; // r0
  int v13; // r6
  int *v14; // r0
  int v15; // r11
  int *v16; // r0
  int v17; // r0
  int v18; // r4
  int v20; // r0
  int next_error_library; // r0
  int v22; // r0
  int v23; // r0
  int v24; // r0
  int v26; // [sp+3Ch] [bp-48h]
  int v27; // [sp+40h] [bp-44h]
  void *v28; // [sp+44h] [bp-40h]
  int v29; // [sp+48h] [bp-3Ch]
  int v30; // [sp+4Ch] [bp-38h]
  int v31; // [sp+54h] [bp-30h]
  int v32; // [sp+58h] [bp-2Ch]
  int v33; // [sp+5Ch] [bp-28h]
  int v34; // [sp+60h] [bp-24h]
  int v35; // [sp+64h] [bp-20h]
  int v36; // [sp+68h] [bp-1Ch] BYREF
  _DWORD v37[6]; // [sp+6Ch] [bp-18h] BYREF

  BN_init(v37);
  v7 = (_DWORD *)a4[3];
  v8 = v7[1];
  if ( v8 <= v37[2] )
  {
LABEL_xA9A:
    v36 = BN_num_bits(v7);
    v9 = p_UBSEC_ubsec_bytes_to_bits(a1, a2);
    v10 = p_UBSEC_ubsec_open("/dev/ubskey");
    if ( v10 <= 0 )
    {
      next_error_library = UBSEC_lib_error_code;
      if ( !UBSEC_lib_error_code )
      {
        next_error_library = ERR_get_next_error_library();
        UBSEC_lib_error_code = next_error_library;
      }

      ERR_put_error(next_error_library, 103, 108, (int)"e_ubsec.c", 859);
    }
    else
    {
      v28 = p_UBSEC_dsa_verify_ioctl;
      v26 = *(_DWORD *)a4[3];
      v29 = BN_num_bits((_DWORD *)a4[3]);
      v11 = (int *)a4[4];
      v27 = *v11;
      v30 = BN_num_bits(v11);
      v12 = (int *)a4[5];
      v13 = *v12;
      v31 = BN_num_bits(v12);
      v14 = (int *)a4[6];
      v32 = *v14;
      v33 = BN_num_bits(v14);
      v34 = **a3;
      v15 = BN_num_bits(*a3);
      v16 = a3[1];
      v35 = *v16;
      v17 = BN_num_bits(v16);
      if ( !((int (__fastcall *)(int, _DWORD, int, int, int, int, int, int, int, int, int, int, int, int, int, int, _DWORD, int *))v28)(
              v10,
              0,
              a1,
              v9,
              v26,
              v29,
              v27,
              v30,
              v13,
              v31,
              v32,
              v33,
              v34,
              v15,
              v35,
              v17,
              v37[0],
              &v36) )
      {
        v18 = 1;
        p_UBSEC_ubsec_close(v10);
        goto LABEL_xB5C;
      }

      v24 = UBSEC_lib_error_code;
      if ( !UBSEC_lib_error_code )
      {
        v24 = ERR_get_next_error_library();
        UBSEC_lib_error_code = v24;
      }

      ERR_put_error(v24, 103, 106, (int)"e_ubsec.c", 881);
      v22 = p_UBSEC_ubsec_close(v10);
    }

    v23 = DSA_OpenSSL(v22);
    v18 = (*(int (__fastcall **)(int, int, int **, _DWORD *))(v23 + 12))(a1, a2, a3, a4);
    goto LABEL_xB5C;
  }

  if ( bn_expand2((int)v37, v8) )
  {
    v7 = (_DWORD *)a4[3];
    goto LABEL_xA9A;
  }

  v20 = UBSEC_lib_error_code;
  if ( !UBSEC_lib_error_code )
  {
    v20 = ERR_get_next_error_library();
    UBSEC_lib_error_code = v20;
  }

  v18 = 0;
  ERR_put_error(v20, 103, 101, (int)"e_ubsec.c", 848);

LABEL_xB5C:
  BN_clear_free((int)v37);
  return v18;
}
