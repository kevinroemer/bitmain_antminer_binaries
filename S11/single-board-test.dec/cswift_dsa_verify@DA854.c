int __fastcall cswift_dsa_verify(int a1, int a2, int **a3, _DWORD *a4)
{
  int *v5; // r4
  _DWORD *v6; // r7
  _DWORD *v7; // r8
  _DWORD *v8; // r10
  _DWORD *v9; // r11
  void **v10; // r9
  int v11; // r1
  int v12; // r1
  int v13; // r1
  int v14; // r1
  _BYTE *v15; // r1
  int *v16; // r0
  int *v17; // r0
  int *v18; // r0
  int *v19; // r0
  int v20; // r0
  int v21; // r8
  _BYTE *v22; // r5
  int *v23; // r8
  int v24; // r3
  int v25; // r1
  int v26; // r3
  _BYTE *v27; // r8
  int *v28; // r5
  int v29; // r3
  int v30; // r1
  int v31; // r3
  int v32; // r8
  int v33; // r5
  int next_error_library; // r0
  int v35; // r0
  int v36; // r0
  int v38; // r0
  int v39; // r0
  int v40; // r0
  int v44; // [sp+1Ch] [bp-60h] BYREF
  int v45; // [sp+20h] [bp-5Ch] BYREF
  _DWORD v46[2]; // [sp+24h] [bp-58h] BYREF
  char v47[16]; // [sp+2Ch] [bp-50h] BYREF
  char s[4]; // [sp+3Ch] [bp-40h] BYREF
  int v49; // [sp+40h] [bp-3Ch]
  int v50; // [sp+44h] [bp-38h]
  _BYTE *v51; // [sp+48h] [bp-34h]
  _DWORD v52[12]; // [sp+4Ch] [bp-30h] BYREF

  v5 = BN_CTX_new();
  if ( !v5 )
  {
    return -1;
  }

  if ( p_CSwift_AcquireAccContext(&v44) )
  {
    next_error_library = CSWIFT_lib_error_code;
    if ( !CSWIFT_lib_error_code )
    {
      next_error_library = ERR_get_next_error_library();
      CSWIFT_lib_error_code = next_error_library;
    }

    v33 = -1;
    ERR_put_error(next_error_library, 102, 108, (int)"e_cswift.c", 915);
    goto LABEL_xA7E;
  }

  BN_CTX_start((int)v5);
  v6 = BN_CTX_get(v5);
  v7 = BN_CTX_get(v5);
  v8 = BN_CTX_get(v5);
  v9 = BN_CTX_get(v5);
  v10 = (void **)BN_CTX_get(v5);
  if ( !v10 )
  {
    v40 = CSWIFT_lib_error_code;
    if ( !CSWIFT_lib_error_code )
    {
      v40 = ERR_get_next_error_library();
      CSWIFT_lib_error_code = v40;
    }

    v33 = -1;
    ERR_put_error(v40, 102, 102, (int)"e_cswift.c", 927);
    goto LABEL_xA78;
  }

  v11 = *(_DWORD *)(a4[3] + 4);
  if ( v11 <= v6[2] )
  {
    v12 = *(_DWORD *)(a4[4] + 4);
    if ( v7[2] >= v12 )
    {
      goto LABEL_x8CA;
    }

    goto LABEL_xAAA;
  }

  if ( !bn_expand2((int)v6, v11) )
  {
    goto LABEL_xA18;
  }

  v12 = *(_DWORD *)(a4[4] + 4);
  if ( v7[2] < v12 )
  {
LABEL_xAAA:
    if ( !bn_expand2((int)v7, v12) )
    {
      goto LABEL_xA18;
    }
  }

LABEL_x8CA:
  v13 = *(_DWORD *)(a4[5] + 4);
  if ( v8[2] < v13 && !bn_expand2((int)v8, v13) )
  {
    goto LABEL_xA18;
  }

  v14 = *(_DWORD *)(a4[6] + 4);
  if ( v14 > v9[2] )
  {
    if ( bn_expand2((int)v9, v14) )
    {
      if ( (int)v10[2] > 39 )
      {
        goto LABEL_x8F0;
      }

      goto LABEL_xA4E;
    }

LABEL_xA18:
    v35 = CSWIFT_lib_error_code;
    if ( !CSWIFT_lib_error_code )
    {
      v35 = ERR_get_next_error_library();
      CSWIFT_lib_error_code = v35;
    }

    v33 = -1;
    ERR_put_error(v35, 102, 103, (int)"e_cswift.c", 935);
    goto LABEL_xA78;
  }

  if ( (int)v10[2] > 39 )
  {
    goto LABEL_x8F0;
  }

LABEL_xA4E:
  if ( !bn_expand2((int)v10, 40) )
  {
    goto LABEL_xA18;
  }

LABEL_x8F0:
  v15 = (_BYTE *)*v6;
  v16 = (int *)a4[3];
  v52[0] = 3;
  v52[1] = BN_bn2bin(v16, v15);
  v17 = (int *)a4[4];
  v52[2] = *v6;
  v52[3] = BN_bn2bin(v17, (_BYTE *)*v7);
  v18 = (int *)a4[5];
  v52[4] = *v7;
  v52[5] = BN_bn2bin(v18, (_BYTE *)*v8);
  v19 = (int *)a4[6];
  v52[6] = *v8;
  v52[7] = BN_bn2bin(v19, (_BYTE *)*v9);
  v52[8] = *v9;
  v20 = p_CSwift_AttachKeyParam(v44, v52);
  v21 = v20;
  if ( v20 == -10006 )
  {
    v36 = CSWIFT_lib_error_code;
    if ( !CSWIFT_lib_error_code )
    {
      v36 = ERR_get_next_error_library();
      CSWIFT_lib_error_code = v36;
    }

    v33 = -1;
    ERR_put_error(v36, 102, 101, (int)"e_cswift.c", 954);
  }

  else if ( v20 )
  {
    v38 = CSWIFT_lib_error_code;
    if ( !CSWIFT_lib_error_code )
    {
      v38 = ERR_get_next_error_library();
      CSWIFT_lib_error_code = v38;
    }

    v33 = -1;
    ERR_put_error(v38, 102, 107, (int)"e_cswift.c", 959);
    sprintf(s, "%ld", v21);
    ERR_add_error_data(2, "CryptoSwift error number is ", s);
  }
  else
  {
    v49 = a1;
    v22 = *v10;
    v50 = 40;
    *(_DWORD *)s = a2;
    v51 = v22;
    memset(v22, 0, 40u);
    v23 = *a3;
    v24 = BN_num_bits(*a3);
    v25 = v24 + 14;
    v26 = v24 + 7;
    if ( v26 >= 0 )
    {
      v25 = v26;
    }

    BN_bn2bin(v23, &v22[20 - (v25 >> 3)]);
    v27 = v51;
    v28 = a3[1];
    v29 = BN_num_bits(v28);
    v30 = v29 + 14;
    v31 = v29 + 7;
    if ( v31 >= 0 )
    {
      v30 = v31;
    }

    BN_bn2bin(v28, &v27[40 - (v30 >> 3)]);
    v46[1] = &v45;
    v46[0] = 4;
    v32 = p_CSwift_SimpleRequest(v44, 4, s, 2, v46, 1);
    if ( v32 )
    {
      v39 = CSWIFT_lib_error_code;
      if ( !CSWIFT_lib_error_code )
      {
        v39 = ERR_get_next_error_library();
        CSWIFT_lib_error_code = v39;
      }

      v33 = -1;
      ERR_put_error(v39, 102, 107, (int)"e_cswift.c", 980);
      sprintf(v47, "%ld", v32);
      ERR_add_error_data(2, "CryptoSwift error number is ", v47);
    }
    else
    {
      v33 = v45;
      if ( v45 )
      {
        v33 = 1;
      }
    }
  }

LABEL_xA78:
  p_CSwift_ReleaseAccContext(v44);

LABEL_xA7E:
  BN_CTX_end(v5);
  BN_CTX_free((void **)v5);
  return v33;
}
