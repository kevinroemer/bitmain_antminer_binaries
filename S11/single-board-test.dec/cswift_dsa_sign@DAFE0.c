_DWORD *__fastcall cswift_dsa_sign(int a1, int a2, _DWORD *a3)
{
  int *v4; // r4
  _DWORD *v5; // r8
  _DWORD *v6; // r9
  _DWORD *v7; // r10
  _DWORD *v8; // r11
  unsigned __int8 **v9; // r7
  int v10; // r1
  int v11; // r1
  int v12; // r1
  int v13; // r1
  int *v14; // r0
  int v15; // r1
  _BYTE *v16; // r1
  int *v17; // r0
  int *v18; // r0
  int *v19; // r0
  int v20; // r0
  int v21; // r9
  _DWORD *v22; // r0
  int v23; // r0
  int v24; // r3
  unsigned __int8 *v25; // r0
  _DWORD *v26; // r5
  int v27; // r0
  unsigned __int8 *v28; // r3
  int v29; // r0
  void (__fastcall *v30)(int); // r3
  int next_error_library; // r0
  int v33; // r0
  int v34; // r0
  int v35; // r0
  int v36; // r3
  int v37; // r0
  int v40; // [sp+10h] [bp-54h] BYREF
  _DWORD v41[2]; // [sp+14h] [bp-50h] BYREF
  _DWORD v42[2]; // [sp+1Ch] [bp-48h] BYREF
  char s[16]; // [sp+24h] [bp-40h] BYREF
  _DWORD v44[12]; // [sp+34h] [bp-30h] BYREF

  v4 = BN_CTX_new();
  if ( !v4 )
  {
    return nullptr;
  }

  if ( p_CSwift_AcquireAccContext(&v40) )
  {
    next_error_library = CSWIFT_lib_error_code;
    if ( !CSWIFT_lib_error_code )
    {
      next_error_library = ERR_get_next_error_library();
      CSWIFT_lib_error_code = next_error_library;
    }

    v26 = nullptr;
    ERR_put_error(next_error_library, 101, 108, (int)"e_cswift.c", 813);
    goto LABEL_xB15C;
  }

  BN_CTX_start((int)v4);
  v5 = BN_CTX_get(v4);
  v6 = BN_CTX_get(v4);
  v7 = BN_CTX_get(v4);
  v8 = BN_CTX_get(v4);
  v9 = (unsigned __int8 **)BN_CTX_get(v4);
  if ( !v9 )
  {
    v37 = CSWIFT_lib_error_code;
    if ( !CSWIFT_lib_error_code )
    {
      v37 = ERR_get_next_error_library();
      CSWIFT_lib_error_code = v37;
    }

    v26 = nullptr;
    ERR_put_error(v37, 101, 102, (int)"e_cswift.c", 825);
    goto LABEL_xB1F2;
  }

  v10 = *(_DWORD *)(a3[3] + 4);
  if ( v10 <= v5[2] )
  {
    v11 = *(_DWORD *)(a3[4] + 4);
    if ( v11 <= v6[2] )
    {
      goto LABEL_xB056;
    }

    goto LABEL_xB212;
  }

  if ( !bn_expand2((int)v5, v10) )
  {
    goto LABEL_xB196;
  }

  v11 = *(_DWORD *)(a3[4] + 4);
  if ( v11 > v6[2] )
  {
LABEL_xB212:
    if ( !bn_expand2((int)v6, v11) )
    {
      goto LABEL_xB196;
    }
  }

LABEL_xB056:
  v12 = *(_DWORD *)(a3[5] + 4);
  if ( v12 > v7[2] && !bn_expand2((int)v7, v12) )
  {
    goto LABEL_xB196;
  }

  v13 = *(_DWORD *)(a3[7] + 4);
  if ( v8[2] < v13 )
  {
    if ( !bn_expand2((int)v8, v13) )
    {
LABEL_xB196:
      v33 = CSWIFT_lib_error_code;
      if ( !CSWIFT_lib_error_code )
      {
        v33 = ERR_get_next_error_library();
        CSWIFT_lib_error_code = v33;
      }

      v26 = nullptr;
      ERR_put_error(v33, 101, 103, (int)"e_cswift.c", 833);
      goto LABEL_xB1F2;
    }

    v14 = (int *)a3[3];
    v15 = v14[1];
    if ( (int)v9[2] >= v15 )
    {
      goto LABEL_xB07E;
    }
  }
  else
  {
    v14 = (int *)a3[3];
    v15 = v14[1];
    if ( (int)v9[2] >= v15 )
    {
      goto LABEL_xB07E;
    }
  }

  if ( !bn_expand2((int)v9, v15) )
  {
    goto LABEL_xB196;
  }

  v14 = (int *)a3[3];

LABEL_xB07E:
  v16 = (_BYTE *)*v5;
  v44[0] = 3;
  v44[1] = BN_bn2bin(v14, v16);
  v17 = (int *)a3[4];
  v44[2] = *v5;
  v44[3] = BN_bn2bin(v17, (_BYTE *)*v6);
  v18 = (int *)a3[5];
  v44[4] = *v6;
  v44[5] = BN_bn2bin(v18, (_BYTE *)*v7);
  v19 = (int *)a3[7];
  v44[6] = *v7;
  v44[7] = BN_bn2bin(v19, (_BYTE *)*v8);
  v44[8] = *v8;
  v20 = p_CSwift_AttachKeyParam(v40, v44);
  v21 = v20;
  if ( v20 == -10006 )
  {
    v34 = CSWIFT_lib_error_code;
    if ( !CSWIFT_lib_error_code )
    {
      v34 = ERR_get_next_error_library();
      CSWIFT_lib_error_code = v34;
    }

    v26 = nullptr;
    ERR_put_error(v34, 101, 101, (int)"e_cswift.c", 852);
    goto LABEL_xB1F2;
  }

  if ( v20 )
  {
    v35 = CSWIFT_lib_error_code;
    if ( !CSWIFT_lib_error_code )
    {
      v35 = ERR_get_next_error_library();
      CSWIFT_lib_error_code = v35;
    }

    v36 = 857;
    goto LABEL_xB23C;
  }

  v22 = (_DWORD *)a3[3];
  v41[0] = a2;
  v41[1] = a1;
  v23 = BN_num_bits(v22);
  v24 = v23 + 7;
  if ( v23 + 7 < 0 )
  {
    v24 = v23 + 14;
  }

  v25 = *v9;
  v42[0] = v24 >> 3;
  memset(v25, v21, v24 >> 3);
  v42[1] = *v9;
  v21 = p_CSwift_SimpleRequest(v40, 3, v41, 1, v42, 1);
  if ( v21 )
  {
    v35 = CSWIFT_lib_error_code;
    if ( !CSWIFT_lib_error_code )
    {
      v35 = ERR_get_next_error_library();
      CSWIFT_lib_error_code = v35;
    }

    v36 = 874;

LABEL_xB23C:
    ERR_put_error(v35, 101, 107, (int)"e_cswift.c", v36);
    v26 = nullptr;
    sprintf(s, "%ld", v21);
    ERR_add_error_data(2, "CryptoSwift error number is ", s);
    goto LABEL_xB1F2;
  }

  v26 = DSA_SIG_new();
  if ( !v26 )
  {
LABEL_xB1F2:
    p_CSwift_ReleaseAccContext(v40);
    goto LABEL_xB15C;
  }

  v27 = BN_bin2bn(*v9, 20, 0);
  v28 = *v9;
  *v26 = v27;
  v29 = BN_bin2bn(v28 + 20, 20, 0);
  v30 = (void (__fastcall *)(int))p_CSwift_ReleaseAccContext;
  v26[1] = v29;
  v30(v40);

LABEL_xB15C:
  BN_CTX_end(v4);
  BN_CTX_free((void **)v4);
  return v26;
}
