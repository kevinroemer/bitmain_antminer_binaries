// crypto/subtle.xorBytes
void __gostk crypto_subtle_xorBytes(uint8 *dstb, uint8 *xb, uint8 *yb, int n)
{
  int v4; // r10
  int v5; // r1
  uint8 *v6; // r1
  uint8 *v7; // r1
  uint8 *v8; // r4
  uint8 *v9; // r6
  uint8 *v10; // r8
  unsigned int v11; // r1
  signed __int32 b; // r3
  bool v13; // zf
  unsigned int v14; // r0
  uint8 *v15; // r2
  bool v16; // zf
  unsigned int v17; // r5
  uint8 *v18; // r7
  unsigned int v19; // r3
  uint8 *v20; // r9
  signed int j; // r3
  int v22; // r0
  int i; // r1
  unsigned int v24; // r3
  retval_12650 v25; // [sp+Ch] [bp-1Ch]
  retval_12650 v26; // [sp+Ch] [bp-1Ch]
  retval_12650 v27; // [sp+Ch] [bp-1Ch]
  retval_12650 v28; // [sp+Ch] [bp-1Ch]
  retval_12650 v29; // [sp+Ch] [bp-1Ch]
  retval_12650 v30; // [sp+Ch] [bp-1Ch]
  unsigned int v31; // [sp+14h] [bp-14h]
  unsigned int v32; // [sp+1Ch] [bp-Ch]
  uint8 *v33; // [sp+24h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  if ( n < 0 )
  {
    runtime_panicunsafeslicelen();
  }

  v25 = runtime_internal_math_MulUintptr(1u, n);
  if ( v25._r1 )
  {
    v6 = dstb;

LABEL_xD2A4:
    if ( v6 )
    {
      runtime_panicunsafeslicelen();
    }

    runtime_panicunsafeslicenilptr();
  }

  v6 = dstb;
  if ( v25._r0 > -(int)dstb )
  {
    goto LABEL_xD2A4;
  }

  v26 = runtime_internal_math_MulUintptr(1u, n);
  if ( v26._r1 )
  {
    v7 = xb;

LABEL_xD28C:
    if ( v7 )
    {
      runtime_panicunsafeslicelen();
    }

    runtime_panicunsafeslicenilptr();
  }

  v7 = xb;
  if ( v26._r0 > -(int)xb )
  {
    goto LABEL_xD28C;
  }

  v27 = runtime_internal_math_MulUintptr(1u, n);
  if ( v27._r1 )
  {
    v8 = yb;

LABEL_xD274:
    if ( v8 )
    {
      runtime_panicunsafeslicelen();
    }

    runtime_panicunsafeslicenilptr();
  }

  v8 = yb;
  if ( v27._r0 > -(int)yb )
  {
    goto LABEL_xD274;
  }

  v9 = dstb;
  v10 = xb;
  if ( (((unsigned __int8)yb | (unsigned __int8)((unsigned __int8)xb | (unsigned __int8)dstb)) & 3) != 0 )
  {
    v22 = n;

LABEL_xD188:
    for ( i = 0; i < v22; ++i )
    {
      v9[i] = v10[i] ^ v8[i];
    }

    return;
  }

  v11 = n;
  b = (unsigned int)n >> 2;
  v32 = (unsigned int)n >> 2;
  if ( (unsigned int)n >> 2 )
  {
    if ( !n )
    {
      runtime_panicIndex();
    }

    v28 = runtime_internal_math_MulUintptr(4u, (unsigned int)n >> 2);
    if ( v28._r1 || v28._r0 > -(int)dstb )
    {
      runtime_panicunsafeslicelen();
    }

    b = (unsigned int)n >> 2;
    v13 = v32 == 0;
    v11 = n;
    v8 = yb;
    v9 = dstb;
    v10 = xb;
    v14 = (unsigned int)n >> 2;
    v15 = dstb;
  }
  else
  {
    v13 = 1;
    v14 = 0;
    v15 = nullptr;
  }

  v33 = v15;
  v31 = v14;
  if ( v13 )
  {
    v16 = b == 0;
    v17 = 0;
    v18 = nullptr;
  }
  else
  {
    if ( !v11 )
    {
      runtime_panicIndex();
    }

    if ( b < 0 )
    {
      runtime_panicunsafeslicelen();
    }

    v29 = runtime_internal_math_MulUintptr(4u, b);
    if ( v29._r1 || v29._r0 > -(int)xb )
    {
      runtime_panicunsafeslicelen();
    }

    b = (unsigned int)n >> 2;
    v16 = v32 == 0;
    v14 = v31;
    v11 = n;
    v15 = v33;
    v8 = yb;
    v9 = dstb;
    v10 = xb;
    v17 = (unsigned int)n >> 2;
    v18 = xb;
  }

  if ( v16 )
  {
    v19 = 0;
    v20 = nullptr;
  }
  else
  {
    if ( !v11 )
    {
      runtime_panicIndex();
    }

    if ( b < 0 )
    {
      runtime_panicunsafeslicelen();
    }

    v30 = runtime_internal_math_MulUintptr(4u, b);
    if ( v30._r1 || (v8 = yb, v30._r0 > -(int)yb) )
    {
      runtime_panicunsafeslicelen();
    }

    v14 = v31;
    v11 = n;
    v15 = v33;
    v9 = dstb;
    v10 = xb;
    v19 = (unsigned int)n >> 2;
    v20 = yb;
  }

  if ( v14 > v17 )
  {
    runtime_panicSliceAcap();
  }

  if ( v14 > v19 )
  {
    runtime_panicSliceAcap();
  }

  for ( j = 0; j < (int)v14; ++j )
  {
    *(_DWORD *)&v15[4 * j] = *(_DWORD *)&v18[4 * j] ^ *(_DWORD *)&v20[4 * j];
  }

  if ( (v11 & 3) != 0 )
  {
    if ( v11 < (v11 & 0xFFFFFFFC) )
    {
      runtime_panicSliceB();
    }

    v22 = v11 - (v11 & 0x7FFFFFFC);
    v24 = v11 & ((int)((v11 & 0x7FFFFFFC) - v11) >> 31) & 0xFFFFFFFC;
    v9 += v24;
    v10 += v24;
    v8 += v24;
    goto LABEL_xD188;
  }
}
