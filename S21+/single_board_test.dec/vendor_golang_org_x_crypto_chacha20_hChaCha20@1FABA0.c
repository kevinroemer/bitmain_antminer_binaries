// vendor/golang.org/x/crypto/chacha20.hChaCha20
retval_1FABA0 __gostk vendor_golang_org_x_crypto_chacha20_hChaCha20(
        _slice_uint8 out,
        _slice_uint8 key,
        _slice_uint8 nonce)
{
  int v3; // r10
  int v4; // r1
  int v5; // r4
  int v6; // r5
  int v7; // r6
  int v8; // r7
  int v9; // r8
  int v10; // r9
  int v11; // r12
  int v12; // r1
  int v13; // r3
  int v14; // r2
  int v15; // lr
  int j; // r0
  uint32 v17; // r12
  int v18; // r0
  int v19; // r2
  int v20; // r1
  uint32 v21; // r7
  int v22; // r0
  uint32 v23; // r1
  int v24; // lr
  int v25; // r8
  int v26; // r4
  uint32 v27; // r1
  int v28; // lr
  uint32 v29; // r8
  int v30; // r3
  int v31; // r2
  int v32; // r5
  int v33; // r2
  uint32 v34; // r3
  int v35; // r12
  uint32 v36; // r5
  int v37; // r6
  uint32 v38; // r3
  int v39; // r8
  uint32 v40; // r5
  int v41; // r6
  int v42; // r7
  int v43; // r8
  int v44; // r2
  uint32 v45; // r7
  int v46; // r8
  int v47; // r4
  uint32 v48; // r1
  int v49; // r0
  uint32 v50; // r5
  int v51; // r9
  int v52; // r9
  uint32 v53; // r12
  int v54; // lr
  uint32 v55; // r0
  int v56; // r1
  uint32 v57; // r6
  int v58; // r1
  uint32 v59; // r3
  int v60; // r12
  uint32 v61; // r0
  int v62; // r2
  uint32 v63; // r3
  int v64; // r5
  int v65; // r0
  errors_errorString *p_errors_errorString; // [sp+8h] [bp-A8h]
  errors_errorString *v67; // [sp+8h] [bp-A8h]
  uint32 x8; // [sp+18h] [bp-98h]
  uint32 x8a; // [sp+18h] [bp-98h]
  uint32 x3; // [sp+1Ch] [bp-94h]
  uint32 x2; // [sp+20h] [bp-90h]
  uint32 x2a; // [sp+20h] [bp-90h]
  int v73; // [sp+24h] [bp-8Ch]
  uint32 x11a; // [sp+28h] [bp-88h]
  uint32 x11; // [sp+28h] [bp-88h]
  uint32 x10; // [sp+2Ch] [bp-84h]
  uint32 x1; // [sp+30h] [bp-80h]
  uint32 x0; // [sp+34h] [bp-7Ch]
  uint32 x15; // [sp+38h] [bp-78h]
  int i; // [sp+3Ch] [bp-74h]
  int v81; // [sp+40h] [bp-70h]
  int v82; // [sp+44h] [bp-6Ch]
  uint32 x9; // [sp+48h] [bp-68h]
  uint32 x4; // [sp+4Ch] [bp-64h]
  int v85; // [sp+50h] [bp-60h]
  retval_1FABA0 result; // [sp+D8h] [bp+28h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( key.len == 32 )
  {
    if ( nonce.len == 16 )
    {
      v5 = key.array[4] | (key.array[5] << 8) | (key.array[6] << 16) | (key.array[7] << 24);
      v6 = key.array[8] | (key.array[9] << 8) | (key.array[10] << 16) | (key.array[11] << 24);
      v7 = key.array[12] | (key.array[13] << 8) | (key.array[14] << 16) | (key.array[15] << 24);
      v8 = key.array[16] | (key.array[17] << 8) | (key.array[18] << 16) | (key.array[19] << 24);
      v9 = key.array[20] | (key.array[21] << 8) | (key.array[22] << 16) | (key.array[23] << 24);
      v10 = key.array[24] | (key.array[25] << 8) | (key.array[26] << 16) | (key.array[27] << 24);
      v11 = key.array[28] | (key.array[29] << 8) | (key.array[30] << 16) | (key.array[31] << 24);
      v12 = *key.array | (key.array[1] << 8) | (key.array[2] << 16) | (key.array[3] << 24);
      v13 = nonce.array[8] | (nonce.array[9] << 8) | (nonce.array[10] << 16) | (nonce.array[11] << 24);
      v14 = nonce.array[12] | (nonce.array[13] << 8) | (nonce.array[14] << 16) | (nonce.array[15] << 24);
      v15 = nonce.array[4] | (nonce.array[5] << 8) | (nonce.array[6] << 16) | (nonce.array[7] << 24);
      i = 0;
      x0 = 1634760805;
      x1 = 857760878;
      x2 = 2036477234;
      x3 = 1797285236;
      for ( j = *nonce.array | (nonce.array[1] << 8) | (nonce.array[2] << 16) | (nonce.array[3] << 24); ; j = v73 )
      {
        x11 = v11;
        if ( i >= 10 )
        {
          break;
        }

        x15 = v14;
        v17 = x0 + v12;
        v18 = (x0 + v12) ^ j;
        v19 = __ROR4__(v18, 16) + v8;
        v20 = v12 ^ v19;
        v21 = v17 + __ROR4__(v20, 20);
        v22 = v21 ^ __ROR4__(v18, 16);
        x8 = v19 + __ROR4__(v22, 24);
        x4 = __ROR4__(x8 ^ __ROR4__(v20, 20), 25);
        v23 = x1 + v5;
        v24 = (x1 + v5) ^ v15;
        v25 = __ROR4__(v24, 16) + v9;
        v26 = v5 ^ v25;
        v27 = v23 + __ROR4__(v26, 20);
        v82 = v27 ^ __ROR4__(v24, 16);
        x9 = v25 + __ROR4__(v82, 24);
        v28 = __ROR4__(x9 ^ __ROR4__(v26, 20), 25);
        v29 = x2 + v6;
        v30 = (x2 + v6) ^ v13;
        v31 = __ROR4__(v30, 16) + v10;
        v32 = v6 ^ v31;
        x2a = v29 + __ROR4__(v32, 20);
        v81 = x2a ^ __ROR4__(v30, 16);
        v33 = v31 + __ROR4__(v81, 24);
        v85 = v33 ^ __ROR4__(v32, 20);
        v34 = x3 + v7;
        v35 = (x3 + v7) ^ x15;
        v36 = __ROR4__(v35, 16) + x11;
        v37 = v7 ^ v36;
        v38 = v34 + __ROR4__(v37, 20);
        v39 = v38 ^ __ROR4__(v35, 16);
        v40 = v36 + __ROR4__(v39, 24);
        v41 = v40 ^ __ROR4__(v37, 20);
        v42 = v21 + v28;
        v43 = v42 ^ __ROR4__(v39, 24);
        v44 = __ROR4__(v43, 16) + v33;
        v45 = v42 + __ROR4__(v44 ^ v28, 20);
        v46 = __ROR4__(v45 ^ __ROR4__(v43, 16), 24);
        x10 = v46 + v44;
        v47 = (v46 + v44) ^ __ROR4__(v44 ^ v28, 20);
        v48 = v27 + __ROR4__(v85, 25);
        v49 = v48 ^ __ROR4__(v22, 24);
        v50 = __ROR4__(v49, 16) + v40;
        v51 = v50 ^ __ROR4__(v85, 25);
        x1 = v48 + __ROR4__(v51, 20);
        v73 = __ROR4__(x1 ^ __ROR4__(v49, 16), 24);
        x11a = v73 + v50;
        v52 = (v73 + v50) ^ __ROR4__(v51, 20);
        v53 = x2a + __ROR4__(v41, 25);
        v54 = v53 ^ __ROR4__(v82, 24);
        v55 = __ROR4__(v54, 16) + x8;
        v56 = v55 ^ __ROR4__(v41, 25);
        v57 = v53 + __ROR4__(v56, 20);
        v15 = __ROR4__(v57 ^ __ROR4__(v54, 16), 24);
        x8a = v15 + v55;
        v58 = (v15 + v55) ^ __ROR4__(v56, 20);
        v59 = v38 + x4;
        v60 = v59 ^ __ROR4__(v81, 24);
        v61 = __ROR4__(v60, 16) + x9;
        v62 = v61 ^ x4;
        v63 = v59 + __ROR4__(v61 ^ x4, 20);
        v64 = __ROR4__(v63 ^ __ROR4__(v60, 16), 24);
        v65 = v64 + v61;
        v5 = __ROR4__(v47, 25);
        ++i;
        v11 = x11a;
        x0 = v45;
        x2 = v57;
        x3 = v63;
        v13 = v64;
        v8 = x8a;
        v6 = __ROR4__(v52, 25);
        v10 = x10;
        v7 = __ROR4__(v58, 25);
        v12 = __ROR4__(v65 ^ __ROR4__(v62, 20), 25);
        v14 = v46;
        v9 = v65;
      }

      if ( out.len <= 31u )
      {
        runtime_panicIndex();
      }

      *(_DWORD *)out.array = x0;
      *((_DWORD *)out.array + 1) = x1;
      *((_DWORD *)out.array + 2) = x2;
      *((_DWORD *)out.array + 3) = x3;
      *((_DWORD *)out.array + 4) = j;
      *((_DWORD *)out.array + 5) = v15;
      *((_DWORD *)out.array + 6) = v13;
      *((_DWORD *)out.array + 7) = v14;
      result._r0 = out;
      result._r1.tab = nullptr;
      result._r1.data = nullptr;
    }
    else
    {
      p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      p_errors_errorString->s.len = 36;
      p_errors_errorString->s.str = (uint8 *)"chacha20: wrong HChaCha20 nonce size";
      result._r0.array = nullptr;
      result._r0.len = 0;
      result._r0.cap = 0;
      result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      result._r1.data = p_errors_errorString;
    }
  }
  else
  {
    v67 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    v67->s.len = 34;
    v67->s.str = (uint8 *)"chacha20: wrong HChaCha20 key size";
    result._r0.array = nullptr;
    result._r0.len = 0;
    result._r0.cap = 0;
    result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result._r1.data = v67;
  }

  return result;
}
