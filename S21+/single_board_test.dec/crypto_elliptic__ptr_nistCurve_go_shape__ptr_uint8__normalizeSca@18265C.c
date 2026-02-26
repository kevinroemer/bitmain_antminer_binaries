// crypto/elliptic.(*nistCurve[go.shape.*uint8]).normalizeScalar
_slice_uint8 __gostk crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__normalizeScalar(
        crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__normalizeScalar::_param23 curve,
        _slice_uint8 scalar)
{
  int v2; // r10
  int v3; // r1
  _ptr_math_big_Int N; // r1
  int v5; // r2
  math_big_Word v6; // r1
  unsigned int v7; // r1
  unsigned int v8; // r1
  unsigned int v9; // r1
  signed int v10; // r1
  int v11; // r1
  uint8 *array; // r0
  signed __int32 v13; // r1
  math_big_Word *v14; // r2
  signed __int32 len; // r3
  signed __int32 v16; // r5
  signed __int32 i; // r6
  math_big_Word v18; // r7
  int j; // r8
  unsigned int v20; // r9
  math_big_nat z; // [sp+4h] [bp-40h] BYREF
  _slice_uint8 buf; // [sp+10h] [bp-34h]
  math_big_nat v23; // [sp+1Ch] [bp-28h]
  signed __int32 out_len; // [sp+28h] [bp-1Ch]
  int v25; // [sp+2Ch] [bp-18h]
  math_big_Int x; // [sp+34h] [bp-10h] BYREF
  _slice_uint8 scalar_cap; // [sp+58h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  N = curve->params->N;
  v5 = N->abs.len - 1;
  if ( v5 < 0 )
  {
    v9 = 0;
  }
  else
  {
    v6 = N->abs.array[v5];
    v7 = v6 | (v6 >> 1) | ((v6 | (v6 >> 1)) >> 2);
    v8 = v7 | (v7 >> 4) | ((v7 | (v7 >> 4)) >> 8);
    v9 = 32 - __clz(v8 | HIWORD(v8)) + 32 * v5;
  }

  v10 = v9 + ((unsigned int)((int)(v9 + 7) >> 31) >> 29) + 7;
  if ( scalar.cap == v10 >> 3 )
  {
    scalar_cap.len = scalar.len;
    scalar_cap.cap = scalar.cap;
  }
  else
  {
    v25 = v10;
    memset(&z, 0, sizeof(z));
    buf.array = (uint8 *)scalar.len;
    *(_QWORD *)&buf.len = __PAIR64__((unsigned int)scalar_cap.array, scalar.cap);
    v23 = math_big_nat_setBytes(z, buf);
    x.abs = v23;
    x.neg = 0;
    v11 = v25;
    if ( scalar.cap > v25 >> 3 )
    {
      math_big__ptr_Int_Mod(&x, &x, curve->params->N);
      v11 = v25;
    }

    out_len = v11 >> 3;
    buf.array = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, v11 >> 3, v11 >> 3);
    array = buf.array;
    v13 = out_len;
    if ( out_len )
    {
      runtime_memclrNoHeapPointers();
      array = buf.array;
      v13 = out_len;
    }

    v14 = x.abs.array;
    len = x.abs.len;
    v16 = v13;
    for ( i = 0; i < len; ++i )
    {
      v18 = v14[i];
      for ( j = 0; j < 4; ++j )
      {
        v20 = v13 - 1;
        if ( v13 - 1 < 0 )
        {
          if ( (_BYTE)v18 )
          {
            z.array = (math_big_Word *)&RTYPE_string;
            z.len = (signed __int32)"ld1";
            runtime_gopanic(*(interface__0 *)&z.array);

LABEL_x2894:
            runtime_panicIndex();
          }
        }
        else
        {
          if ( v20 >= v25 >> 3 )
          {
            goto LABEL_x2894;
          }

          array[v20] = v18;
        }

        v18 >>= 8;
        --v13;
      }
    }

    if ( v13 < 0 )
    {
      v13 = 0;
    }

    while ( v13 < v25 >> 3 )
    {
      if ( v13 >= (unsigned int)(v25 >> 3) )
      {
        runtime_panicIndex();
      }

      if ( array[v13] )
      {
        break;
      }

      ++v13;
    }

    scalar_cap.len = (signed __int32)array;
    scalar_cap.cap = v16;
  }

  return scalar_cap;
}
