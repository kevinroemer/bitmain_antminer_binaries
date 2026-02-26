// crypto/elliptic.(*nistCurve[go.shape.*uint8]).pointFromAffine
retval_182C48 __gostk crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__pointFromAffine(
        crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__pointFromAffine::_param15 curve,
        math_big_Int *x,
        math_big_Int *y)
{
  int v3; // r10
  int v4; // r1
  signed __int32 v5; // r1
  int v6; // r2
  crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__pointFromAffine::_param16 p; // r2
  int v8; // r3
  bool v9; // zf
  int v10; // r3
  int v11; // r3
  int v12; // r4
  int v13; // r1
  math_big_Word v14; // r4
  unsigned int v15; // r4
  unsigned int v16; // r4
  signed int v17; // r1
  signed __int32 BitSize; // r5
  int v19; // r1
  unsigned int v20; // r3
  unsigned int v21; // r3
  unsigned int v22; // r3
  signed int v23; // r1
  _BYTE *v24; // r3
  int v25; // r1
  int v26; // r4
  _BYTE *v27; // r5
  math_big_Word *array; // r8
  signed __int32 v29; // r6
  int v30; // r0
  signed __int32 i; // r7
  math_big_Word v32; // r12
  int j; // lr
  int v34; // r1
  internal_abi_Type *v35; // r4
  int v36; // r6
  int v37; // r5
  unsigned int v38; // r0
  int k; // r7
  unsigned int v40; // r8
  int m; // r9
  unsigned int v42; // r12
  internal_abi_Type *et; // [sp+4h] [bp-3Ch]
  internal_abi_Type *eta; // [sp+4h] [bp-3Ch]
  interface__0 etb; // [sp+4h] [bp-3Ch]
  interface__0 etc; // [sp+4h] [bp-3Ch]
  int len; // [sp+8h] [bp-38h]
  _DWORD *lena; // [sp+8h] [bp-38h]
  _DWORD *lenb; // [sp+8h] [bp-38h]
  _BYTE *v50; // [sp+10h] [bp-30h]
  int byteLen; // [sp+20h] [bp-20h]
  int v53; // [sp+28h] [bp-18h]
  int v54; // [sp+2Ch] [bp-14h]
  signed int v55; // [sp+30h] [bp-10h]
  retval_182C48 ya; // [sp+50h] [bp+10h]
  error_0 v57; // 0:^14.8

  v4 = *(_DWORD *)(v3 + 8);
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

  if ( v6 )
  {
    v9 = v5 == 0;
    p = ya.p;
  }
  else
  {
    p = ya.p;
    if ( *((_DWORD *)ya.p + 2) )
    {
      if ( *ya.p )
      {
        v8 = -1;
      }
      else
      {
        v8 = 1;
      }
    }
    else
    {
      v8 = 0;
    }

    if ( !v8 )
    {
      (*curve->newPoint)();
      ya.err.tab = (internal_abi_ITab *)et;
      ya.err.data = nullptr;
      return ya;
    }

    v9 = v5 == 0;
  }

  if ( v9 )
  {
    v10 = 0;
  }

  else if ( y->neg )
  {
    v10 = -1;
  }
  else
  {
    v10 = 1;
  }

  if ( v10 < 0 || ((v11 = *((_DWORD *)p + 2)) != 0 ? (!*p ? (v12 = 1) : (v12 = -1)) : (v12 = 0), v12 < 0) )
  {
    lenb = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    lenb[1] = 19;
    *lenb = "negative coordinate";
    ya.err.tab = nullptr;
    ya.err.data = go_itab__ptr_errors_errorString_comma_error;
  }
  else
  {
    v13 = v5 - 1;
    if ( v13 < 0 )
    {
      v17 = 0;
    }
    else
    {
      v14 = y->abs.array[v13];
      v15 = v14 | (v14 >> 1) | ((v14 | (v14 >> 1)) >> 2);
      v16 = v15 | (v15 >> 4) | ((v15 | (v15 >> 4)) >> 8);
      v17 = 32 - __clz(v16 | HIWORD(v16)) + 32 * v13;
    }

    BitSize = curve->params->BitSize;
    if ( v17 > BitSize )
    {
      goto LABEL_x2ECC;
    }

    v19 = v11 - 1;
    if ( v11 - 1 < 0 )
    {
      v23 = 0;
    }
    else
    {
      v20 = *(_DWORD *)(*((_DWORD *)p + 1) + 4 * v19);
      v21 = v20 | (v20 >> 1) | ((v20 | (v20 >> 1)) >> 2);
      v22 = v21 | (v21 >> 4) | ((v21 | (v21 >> 4)) >> 8);
      v23 = 32 - __clz(v22 | HIWORD(v22)) + 32 * v19;
    }

    if ( v23 > BitSize )
    {
LABEL_x2ECC:
      lena = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      lena[1] = 22;
      *lena = "overflowing coordinate";
      ya.err.tab = nullptr;
      ya.err.data = go_itab__ptr_errors_errorString_comma_error;
    }
    else
    {
      v55 = BitSize + ((unsigned int)((BitSize + 7) >> 31) >> 29) + 7;
      byteLen = v55 >> 3;
      v54 = 2 * (v55 >> 3);
      v50 = runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, v54 + 1, v54 + 1);
      if ( v54 == -1 )
      {
        runtime_panicIndex();
      }

      v24 = v50;
      *v50 = 4;
      v25 = v55 >> 3;
      v26 = byteLen + 1;
      if ( byteLen + 1 > (unsigned int)(v54 + 1) )
      {
        runtime_panicSliceAcap();
      }

      if ( byteLen == -1 )
      {
        runtime_panicSliceB();
      }

      v27 = &v50[((-2 * (v55 >> 3)) >> 31) & 1];
      if ( byteLen )
      {
        eta = (internal_abi_Type *)&v50[((-2 * (v55 >> 3)) >> 31) & 1];
        len = v55 >> 3;
        runtime_memclrNoHeapPointers();
        v25 = v55 >> 3;
        v24 = v50;
        v26 = byteLen + 1;
      }

      array = y->abs.array;
      v29 = y->abs.len;
      v30 = v25;
      for ( i = 0; i < v29; ++i )
      {
        v32 = array[i];
        for ( j = 0; j < 4; ++j )
        {
          if ( --v25 < 0 )
          {
            if ( (_BYTE)v32 )
            {
              etc._type = (internal_abi_Type *)&RTYPE_string;
              etc.data = "ld1";
              runtime_gopanic(etc);

LABEL_x313C:
              runtime_panicIndex();
            }
          }
          else
          {
            if ( v25 >= (unsigned int)(v55 >> 3) )
            {
              goto LABEL_x313C;
            }

            v27[v25] = v32;
          }

          v32 >>= 8;
        }
      }

      if ( v25 < 0 )
      {
        v25 = 0;
      }

      while ( v25 < v55 >> 3 )
      {
        if ( v25 >= (unsigned int)(v55 >> 3) )
        {
          runtime_panicIndex();
        }

        if ( v27[v25] )
        {
          break;
        }

        ++v25;
      }

      v34 = v30;
      v35 = (internal_abi_Type *)&v24[v26 & (-v30 >> 31)];
      if ( v30 )
      {
        v53 = v30;
        eta = v35;
        len = v30;
        runtime_memclrNoHeapPointers();
        v34 = v53;
      }

      v36 = *((_DWORD *)ya.p + 1);
      v37 = *((_DWORD *)ya.p + 2);
      v38 = v34;
      for ( k = 0; k < v37; ++k )
      {
        v40 = *(_DWORD *)(v36 + 4 * k);
        for ( m = 0; m < 4; ++m )
        {
          v42 = v34 - 1;
          if ( v34 - 1 < 0 )
          {
            if ( (_BYTE)v40 )
            {
              etb._type = (internal_abi_Type *)&RTYPE_string;
              etb.data = "ld1";
              runtime_gopanic(etb);

LABEL_x30CC:
              runtime_panicIndex();
            }
          }
          else
          {
            if ( v38 <= v42 )
            {
              goto LABEL_x30CC;
            }

            *((_BYTE *)&v35->Size_ + v42) = v40;
          }

          v40 >>= 8;
          --v34;
        }
      }

      if ( v34 < 0 )
      {
        v34 = 0;
      }

      while ( v34 < (int)v38 )
      {
        if ( v34 >= v38 )
        {
          runtime_panicIndex();
        }

        if ( *((_BYTE *)&v35->Size_ + v34) )
        {
          break;
        }

        ++v34;
      }

      ((void (__gostk *)(internal_abi_Type *, int))*curve->newPoint)(eta, len);
      (*(void (**)(void))&x->neg)();
      ya.err = v57;
    }
  }

  return ya;
}
