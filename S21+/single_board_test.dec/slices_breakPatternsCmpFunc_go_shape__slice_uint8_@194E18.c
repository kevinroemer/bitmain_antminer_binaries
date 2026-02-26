// slices.breakPatternsCmpFunc[go.shape.[]uint8]
void __gostk slices_breakPatternsCmpFunc_go_shape__slice_uint8_(
        slices_breakPatternsCmpFunc_go_shape__slice_uint8_::_param0 data,
        int a,
        int b,
        slices_breakPatternsCmpFunc_go_shape__slice_uint8_::_param1 cmp)
{
  int v4; // r10
  int v5; // r1
  int v6; // r3
  signed int v7; // r2
  int v8; // r4
  unsigned int v9; // r5
  int v10; // r6
  unsigned int v11; // r7
  unsigned int cap; // r1
  unsigned int v13; // r9
  int v14; // r12
  unsigned int v15; // r9
  int v16; // r8
  unsigned int v17; // r0
  int v18; // r8
  int *v19; // r9
  int v20; // r12
  int v21; // lr
  int v22; // r3
  int v23; // r0
  int *v24; // r1
  int v25; // r6
  int v26; // r4
  int v27; // r2
  uint modulus; // [sp+Ch] [bp-1Ch]
  __int64 v29; // [sp+10h] [bp-18h]
  int v30; // [sp+1Ch] [bp-Ch]
  int v31; // [sp+20h] [bp-8h]
  int v32; // [sp+24h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  v6 = b;
  v7 = (signed int)cmp - b;
  if ( (int)cmp - b >= 8 )
  {
    v29 = v7;
    v8 = b + 2 * (v7 >> 2);
    v31 = v8;
    v9 = 32 - __clz(v7);
    v10 = 1 << v9;
    v11 = v8 - 1;
    if ( v9 >= 256 )
    {
      v10 = 0;
    }

    modulus = v10;
    cap = data.cap;
    while ( (int)v11 <= v8 + 1 )
    {
      v13 = HIDWORD(v29) ^ (v29 >> 19);
      v14 = v13 ^ (v13 >> 17);
      v15 = ((((unsigned int)v29 ^ ((_DWORD)v29 << 13)) >> 17) | (v13 << 15)) ^ v29 ^ ((_DWORD)v29 << 13);
      v16 = (v15 ^ (32 * v15)) & (v10 - 1);
      LODWORD(v29) = v15 ^ (32 * v15);
      HIDWORD(v29) = ((v15 >> 27) | (32 * v14)) ^ v14;
      if ( v16 >= v7 )
      {
        v16 -= v7;
      }

      if ( cap <= v11 )
      {
        runtime_panicIndex();
      }

      v17 = v16 + v6;
      v18 = 3 * v11;
      v19 = (int *)(data.len + 12 * v11);
      v20 = *v19;
      v21 = v19[1];
      v22 = v19[2];
      if ( cap <= v17 )
      {
        runtime_panicIndex();
      }

      v23 = 3 * v17;
      v24 = (int *)(data.len + 4 * v23);
      v25 = v24[2];
      v26 = *v24;
      v19[1] = v24[1];
      v19[2] = v25;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        v32 = v20;
        v30 = v21;
        runtime_gcWriteBarrier4();
        *(_DWORD *)v18 = v26;
        *(_DWORD *)(3 * v11 + 4) = *(_DWORD *)(data.len + 4 * v27);
        *(_DWORD *)(3 * v11 + 8) = v32;
        *(_DWORD *)(3 * v11 + 12) = *(_DWORD *)(data.len + 4 * v23);
        v18 = v27;
        v20 = v32;
        v21 = v30;
      }

      *(_DWORD *)(data.len + 4 * v18) = v26;
      v24[1] = v21;
      v24[2] = v22;
      *(_DWORD *)(data.len + 4 * v23) = v20;
      ++v11;
      v8 = v31;
      cap = data.cap;
      v6 = b;
      v7 = (signed int)cmp - b;
      v10 = modulus;
    }
  }
}
