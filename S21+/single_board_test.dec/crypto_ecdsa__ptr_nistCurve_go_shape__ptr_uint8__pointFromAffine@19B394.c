// crypto/ecdsa.(*nistCurve[go.shape.*uint8]).pointFromAffine
retval_19B394 __gostk crypto_ecdsa__ptr_nistCurve_go_shape__ptr_uint8__pointFromAffine(
        crypto_ecdsa__ptr_nistCurve_go_shape__ptr_uint8__pointFromAffine::_param2 curve,
        math_big_Int *x,
        math_big_Int *y)
{
  int v3; // r10
  int v4; // r1
  signed __int32 v5; // r1
  int v6; // r2
  int v7; // r3
  int v8; // r4
  int v9; // r1
  math_big_Word v10; // r4
  unsigned int v11; // r4
  unsigned int v12; // r4
  signed int v13; // r1
  signed int v14; // r4
  int v15; // r1
  unsigned int v16; // r3
  unsigned int v17; // r3
  unsigned int v18; // r3
  signed int v19; // r1
  _BYTE *v20; // r3
  int v21; // r1
  int v22; // r4
  _BYTE *v23; // r5
  math_big_Word *array; // r8
  signed __int32 v25; // r6
  int v26; // r0
  signed __int32 i; // r7
  math_big_Word v28; // r12
  int j; // lr
  int v30; // r1
  internal_abi_Type *v31; // r4
  int v32; // r6
  int v33; // r5
  unsigned int v34; // r0
  int k; // r7
  unsigned int v36; // r8
  int m; // r9
  unsigned int v38; // r12
  internal_abi_Type *et; // [sp+4h] [bp-3Ch]
  interface__0 eta; // [sp+4h] [bp-3Ch]
  interface__0 etb; // [sp+4h] [bp-3Ch]
  int len; // [sp+8h] [bp-38h]
  int lena; // [sp+8h] [bp-38h]
  _DWORD *lenb; // [sp+8h] [bp-38h]
  _DWORD *lenc; // [sp+8h] [bp-38h]
  _BYTE *v46; // [sp+10h] [bp-30h]
  int byteLen; // [sp+20h] [bp-20h]
  int v49; // [sp+24h] [bp-1Ch]
  int v50; // [sp+2Ch] [bp-14h]
  signed int v51; // [sp+30h] [bp-10h]
  retval_19B394 ya; // [sp+50h] [bp+10h]
  error_0 v53; // 0:^14.8

  v4 = *(_DWORD *)(v3 + 8);
  len = ((int (__gostk *)(void *))curve->curve.tab[1].Hash)(curve->curve.data);
  v5 = y->abs.len;
  if ( v5 )
  {
    if ( y->neg )
    {
      v6 = -1;
    }
    else
    {
      v6 = 1;
    }
  }
  else
  {
    v6 = 0;
  }

  if ( v6 < 0 || ((v7 = *((_DWORD *)ya.p + 2)) != 0 ? (!*ya.p ? (v8 = 1) : (v8 = -1)) : (v8 = 0), v8 < 0) )
  {
    lenc = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    lenc[1] = 19;
    *lenc = "negative coordinate";
    ya.err.tab = nullptr;
    ya.err.data = go_itab__ptr_errors_errorString_comma_error;
  }
  else
  {
    v9 = v5 - 1;
    if ( v9 < 0 )
    {
      v13 = 0;
    }
    else
    {
      v10 = y->abs.array[v9];
      v11 = v10 | (v10 >> 1) | ((v10 | (v10 >> 1)) >> 2);
      v12 = v11 | (v11 >> 4) | ((v11 | (v11 >> 4)) >> 8);
      v13 = 32 - __clz(v12 | HIWORD(v12)) + 32 * v9;
    }

    v14 = *(_DWORD *)(len + 20);
    if ( v13 > v14 )
    {
      goto LABEL_xB590;
    }

    v15 = v7 - 1;
    if ( v7 - 1 < 0 )
    {
      v19 = 0;
    }
    else
    {
      v16 = *(_DWORD *)(*((_DWORD *)ya.p + 1) + 4 * v15);
      v17 = v16 | (v16 >> 1) | ((v16 | (v16 >> 1)) >> 2);
      v18 = v17 | (v17 >> 4) | ((v17 | (v17 >> 4)) >> 8);
      v19 = 32 - __clz(v18 | HIWORD(v18)) + 32 * v15;
    }

    if ( v19 > v14 )
    {
LABEL_xB590:
      lenb = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      lenb[1] = 22;
      *lenb = "overflowing coordinate";
      ya.err.tab = nullptr;
      ya.err.data = go_itab__ptr_errors_errorString_comma_error;
    }
    else
    {
      v51 = v14 + ((unsigned int)((v14 + 7) >> 31) >> 29) + 7;
      byteLen = v51 >> 3;
      v50 = 2 * (v51 >> 3);
      v46 = runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, v50 + 1, v50 + 1);
      if ( v50 == -1 )
      {
        runtime_panicIndex();
      }

      v20 = v46;
      *v46 = 4;
      v21 = v51 >> 3;
      v22 = byteLen + 1;
      if ( byteLen + 1 > (unsigned int)(v50 + 1) )
      {
        runtime_panicSliceAcap();
      }

      if ( byteLen == -1 )
      {
        runtime_panicSliceB();
      }

      v23 = &v46[((-2 * (v51 >> 3)) >> 31) & 1];
      if ( byteLen )
      {
        et = (internal_abi_Type *)&v46[((-2 * (v51 >> 3)) >> 31) & 1];
        lena = v51 >> 3;
        runtime_memclrNoHeapPointers();
        v21 = v51 >> 3;
        v20 = v46;
        v22 = byteLen + 1;
      }

      array = y->abs.array;
      v25 = y->abs.len;
      v26 = v21;
      for ( i = 0; i < v25; ++i )
      {
        v28 = array[i];
        for ( j = 0; j < 4; ++j )
        {
          if ( --v21 < 0 )
          {
            if ( (_BYTE)v28 )
            {
              etb._type = (internal_abi_Type *)&RTYPE_string;
              etb.data = "ld1";
              runtime_gopanic(etb);

LABEL_xB800:
              runtime_panicIndex();
            }
          }
          else
          {
            if ( v21 >= (unsigned int)(v51 >> 3) )
            {
              goto LABEL_xB800;
            }

            v23[v21] = v28;
          }

          v28 >>= 8;
        }
      }

      if ( v21 < 0 )
      {
        v21 = 0;
      }

      while ( v21 < v51 >> 3 )
      {
        if ( v21 >= (unsigned int)(v51 >> 3) )
        {
          runtime_panicIndex();
        }

        if ( v23[v21] )
        {
          break;
        }

        ++v21;
      }

      v30 = v26;
      v31 = (internal_abi_Type *)&v20[v22 & (-v26 >> 31)];
      if ( v26 )
      {
        v49 = v26;
        et = v31;
        lena = v26;
        runtime_memclrNoHeapPointers();
        v30 = v49;
      }

      v32 = *((_DWORD *)ya.p + 1);
      v33 = *((_DWORD *)ya.p + 2);
      v34 = v30;
      for ( k = 0; k < v33; ++k )
      {
        v36 = *(_DWORD *)(v32 + 4 * k);
        for ( m = 0; m < 4; ++m )
        {
          v38 = v30 - 1;
          if ( v30 - 1 < 0 )
          {
            if ( (_BYTE)v36 )
            {
              eta._type = (internal_abi_Type *)&RTYPE_string;
              eta.data = "ld1";
              runtime_gopanic(eta);

LABEL_xB790:
              runtime_panicIndex();
            }
          }
          else
          {
            if ( v34 <= v38 )
            {
              goto LABEL_xB790;
            }

            *((_BYTE *)&v31->Size_ + v38) = v36;
          }

          v36 >>= 8;
          --v30;
        }
      }

      if ( v30 < 0 )
      {
        v30 = 0;
      }

      while ( v30 < (int)v34 )
      {
        if ( v30 >= v34 )
        {
          runtime_panicIndex();
        }

        if ( *((_BYTE *)&v31->Size_ + v30) )
        {
          break;
        }

        ++v30;
      }

      ((void (__gostk *)(internal_abi_Type *, int))*curve->newPoint)(et, lena);
      (*(void (**)(void))&x->neg)();
      ya.err = v53;
    }
  }

  return ya;
}
