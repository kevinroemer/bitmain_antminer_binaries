int __fastcall cswift_mod_exp(int a1, int *a2, int *a3, int *a4, int *a5)
{
  int v8; // r0
  int v9; // r10
  _DWORD *v11; // r9
  _DWORD *v12; // r10
  unsigned __int8 **v13; // r8
  int v14; // r1
  int v15; // r1
  int v16; // r1
  int v17; // r1
  _BYTE *v18; // r1
  int v19; // r0
  int v20; // r9
  int v21; // r0
  _BYTE *v22; // r3
  int v23; // r0
  int v24; // r3
  unsigned __int8 *v25; // r0
  int v26; // r6
  int v27; // r0
  int v28; // r2
  int v29; // r0
  int v30; // r0
  int v31; // r0
  int next_error_library; // r0
  _DWORD *v34; // [sp+Ch] [bp-58h]
  int v35; // [sp+10h] [bp-54h] BYREF
  _DWORD v36[2]; // [sp+14h] [bp-50h] BYREF
  int v37[2]; // [sp+1Ch] [bp-48h] BYREF
  char s[16]; // [sp+24h] [bp-40h] BYREF
  _DWORD v39[12]; // [sp+34h] [bp-30h] BYREF

  if ( !p_CSwift_AcquireAccContext(&v35) )
  {
    BN_CTX_start((int)a5);
    v11 = BN_CTX_get(a5);
    v12 = BN_CTX_get(a5);
    v34 = BN_CTX_get(a5);
    v13 = (unsigned __int8 **)BN_CTX_get(a5);
    if ( !v13 )
    {
      next_error_library = CSWIFT_lib_error_code;
      if ( !CSWIFT_lib_error_code )
      {
        next_error_library = ERR_get_next_error_library();
        CSWIFT_lib_error_code = next_error_library;
      }

      v9 = 0;
      ERR_put_error(next_error_library, 105, 102, (int)"e_cswift.c", 522);
      goto LABEL_xEAC;
    }

    v14 = a4[1];
    if ( v14 > v11[2] )
    {
      if ( !bn_expand2((int)v11, v14) )
      {
LABEL_xE62:
        v29 = CSWIFT_lib_error_code;
        if ( !CSWIFT_lib_error_code )
        {
          v29 = ERR_get_next_error_library();
          CSWIFT_lib_error_code = v29;
        }

        v9 = 0;
        ERR_put_error(v29, 105, 103, (int)"e_cswift.c", 527);
        goto LABEL_xEAC;
      }

      v15 = a3[1];
      if ( v12[2] >= v15 )
      {
LABEL_xD78:
        v16 = a2[1];
        if ( v34[2] < v16 && !bn_expand2((int)v34, v16) )
        {
          goto LABEL_xE62;
        }

        v17 = a4[1];
        if ( v17 > (int)v13[2] && !bn_expand2((int)v13, v17) )
        {
          goto LABEL_xE62;
        }

        v18 = (_BYTE *)*v11;
        v39[0] = 2;
        v39[1] = BN_bn2bin(a4, v18);
        v39[2] = *v11;
        v39[3] = BN_bn2bin(a3, (_BYTE *)*v12);
        v39[4] = *v12;
        v19 = p_CSwift_AttachKeyParam(v35, v39);
        v20 = v19;
        if ( v19 == -10006 )
        {
          v31 = CSWIFT_lib_error_code;
          if ( !CSWIFT_lib_error_code )
          {
            v31 = ERR_get_next_error_library();
            CSWIFT_lib_error_code = v31;
          }

          v9 = 0;
          ERR_put_error(v31, 105, 101, (int)"e_cswift.c", 543);
          goto LABEL_xEAC;
        }

        if ( v19 )
        {
          v30 = CSWIFT_lib_error_code;
          if ( !CSWIFT_lib_error_code )
          {
            v30 = ERR_get_next_error_library();
            CSWIFT_lib_error_code = v30;
          }

          v9 = 0;
          ERR_put_error(v30, 105, 107, (int)"e_cswift.c", 548);
          v28 = v20;
        }
        else
        {
          v9 = 1;
          v21 = BN_bn2bin(a2, (_BYTE *)*v34);
          v22 = (_BYTE *)*v34;
          v36[0] = v21;
          v36[1] = v22;
          v23 = BN_num_bits(a4);
          v24 = v23 + 7;
          if ( v23 + 7 < 0 )
          {
            v24 = v23 + 14;
          }

          v25 = *v13;
          v37[0] = v24 >> 3;
          memset(v25, v20, v24 >> 3);
          v37[1] = (int)*v13;
          v26 = p_CSwift_SimpleRequest(v35, 2, v36, 1, v37, 1);
          if ( !v26 )
          {
            BN_bin2bn(*v13, v37[0], a1);
            goto LABEL_xEAC;
          }

          v27 = CSWIFT_lib_error_code;
          if ( !CSWIFT_lib_error_code )
          {
            v27 = ERR_get_next_error_library();
            CSWIFT_lib_error_code = v27;
          }

          v9 = 0;
          ERR_put_error(v27, 105, 107, (int)"e_cswift.c", 564);
          v28 = v26;
        }

        sprintf(s, "%ld", v28);
        ERR_add_error_data(2, "CryptoSwift error number is ", s);

LABEL_xEAC:
        p_CSwift_ReleaseAccContext(v35);
        goto LABEL_xD26;
      }
    }
    else
    {
      v15 = a3[1];
      if ( v12[2] >= v15 )
      {
        goto LABEL_xD78;
      }
    }

    if ( !bn_expand2((int)v12, v15) )
    {
      goto LABEL_xE62;
    }

    goto LABEL_xD78;
  }

  v8 = CSWIFT_lib_error_code;
  if ( !CSWIFT_lib_error_code )
  {
    v8 = ERR_get_next_error_library();
    CSWIFT_lib_error_code = v8;
  }

  v9 = 0;
  ERR_put_error(v8, 105, 108, (int)"e_cswift.c", 511);

LABEL_xD26:
  BN_CTX_end(a5);
  return v9;
}
