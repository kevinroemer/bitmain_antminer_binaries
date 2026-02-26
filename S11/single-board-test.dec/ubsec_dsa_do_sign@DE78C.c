int __fastcall ubsec_dsa_do_sign(unsigned __int8 *a1, int a2, int **a3)
{
  void **v5; // r5
  void **v6; // r0
  bool v7; // zf
  void **v8; // r4
  int v9; // r10
  int *v10; // r0
  int *v11; // r0
  int *v12; // r0
  int v13; // r0
  _DWORD *v14; // r0
  int v15; // r6
  int v17; // r0
  int v18; // r0
  int v19; // r0
  int v20; // r0
  int v21; // r3
  int next_error_library; // r0
  int v24; // [sp+3Ch] [bp-48h]
  int v25; // [sp+40h] [bp-44h]
  int v26; // [sp+44h] [bp-40h]
  int v27; // [sp+48h] [bp-3Ch]
  void *v28; // [sp+4Ch] [bp-38h]
  int v29; // [sp+50h] [bp-34h]
  int v30; // [sp+54h] [bp-30h]
  int v31; // [sp+58h] [bp-2Ch]
  int v32; // [sp+5Ch] [bp-28h]
  int v33; // [sp+64h] [bp-20h] BYREF
  int v34; // [sp+68h] [bp-1Ch] BYREF
  _BYTE v35[24]; // [sp+6Ch] [bp-18h] BYREF

  v33 = 160;
  v34 = 160;
  BN_init(v35);
  v5 = (void **)BN_new();
  v6 = (void **)BN_new();
  v7 = v5 == nullptr;
  if ( v5 )
  {
    v7 = v6 == nullptr;
  }

  v8 = v6;
  if ( !v7 )
  {
    v27 = p_UBSEC_ubsec_bytes_to_bits(a1, a2);
    if ( ((int)v8[2] > 4 || bn_expand2((int)v8, 5)) && ((int)v5[2] > 4 || bn_expand2((int)v5, 5)) )
    {
      if ( BN_bin2bn(a1, a2, (int)v35) )
      {
        v9 = p_UBSEC_ubsec_open("/dev/ubskey");
        if ( v9 <= 0 )
        {
          next_error_library = UBSEC_lib_error_code;
          if ( !UBSEC_lib_error_code )
          {
            next_error_library = ERR_get_next_error_library();
            UBSEC_lib_error_code = next_error_library;
          }

          ERR_put_error(next_error_library, 102, 108, (int)"e_ubsec.c", 781);
        }
        else
        {
          v10 = a3[3];
          v28 = p_UBSEC_dsa_sign_ioctl;
          v24 = *v10;
          v29 = BN_num_bits(v10);
          v11 = a3[4];
          v25 = *v11;
          v30 = BN_num_bits(v11);
          v12 = a3[5];
          v26 = *v12;
          v31 = BN_num_bits(v12);
          v32 = *a3[7];
          v13 = BN_num_bits(a3[7]);
          if ( !((int (__fastcall *)(int, _DWORD, unsigned __int8 *, int, _DWORD, _DWORD, int, int, int, int, int, int, int, int, void *, int *, void *, int *))v28)(
                  v9,
                  0,
                  a1,
                  v27,
                  0,
                  0,
                  v24,
                  v29,
                  v25,
                  v30,
                  v26,
                  v31,
                  v32,
                  v13,
                  *v8,
                  &v34,
                  *v5,
                  &v33) )
          {
            p_UBSEC_ubsec_close(v9);
            v8[1] = (void *)5;
            v5[1] = (void *)5;
            v14 = DSA_SIG_new();
            v15 = (int)v14;
            if ( v14 )
            {
              *v14 = v8;
              v14[1] = v5;
              goto LABEL_xE8A2;
            }

            v20 = UBSEC_lib_error_code;
            if ( !UBSEC_lib_error_code )
            {
              v20 = ERR_get_next_error_library();
              UBSEC_lib_error_code = v20;
            }

            v21 = 819;
            goto LABEL_xE91A;
          }

          v17 = UBSEC_lib_error_code;
          if ( !UBSEC_lib_error_code )
          {
            v17 = ERR_get_next_error_library();
            UBSEC_lib_error_code = v17;
          }

          ERR_put_error(v17, 102, 106, (int)"e_ubsec.c", 804);
          v18 = p_UBSEC_ubsec_close(v9);
        }

        v19 = DSA_OpenSSL(v18);
        v15 = (*(int (__fastcall **)(unsigned __int8 *, int, int **))(v19 + 4))(a1, a2, a3);
        if ( v15 )
        {
          goto LABEL_xE8A2;
        }

        goto LABEL_xE8E2;
      }

      v20 = UBSEC_lib_error_code;
      if ( !UBSEC_lib_error_code )
      {
        v20 = ERR_get_next_error_library();
        UBSEC_lib_error_code = v20;
      }

      v21 = 774;
    }
    else
    {
      v20 = UBSEC_lib_error_code;
      if ( !UBSEC_lib_error_code )
      {
        v20 = ERR_get_next_error_library();
        UBSEC_lib_error_code = v20;
      }

      v21 = 769;
    }

LABEL_xE91A:
    ERR_put_error(v20, 102, 101, (int)"e_ubsec.c", v21);
  }

  if ( v8 )
  {
LABEL_xE8E2:
    BN_free(v8);
  }

  v15 = (int)v5;
  if ( v5 )
  {
    v15 = 0;
    BN_free(v5);
  }

LABEL_xE8A2:
  BN_clear_free((int)v35);
  return v15;
}
