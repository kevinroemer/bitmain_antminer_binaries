// slices.breakPatternsOrdered[go.shape.string]
void __gostk slices_breakPatternsOrdered_go_shape_string_(
        slices_breakPatternsOrdered_go_shape_string_::_param0 data,
        int a,
        int b)
{
  int v3; // r10
  int v4; // r1
  int v5; // r3
  signed int v6; // r2
  int v7; // r4
  unsigned int v8; // r5
  int v9; // r6
  unsigned int v10; // r7
  unsigned int cap; // r1
  unsigned int v12; // r9
  int v13; // r12
  unsigned int v14; // r9
  int v15; // r8
  unsigned int v16; // r0
  int *v17; // r8
  int v18; // r9
  int v19; // r12
  int *v20; // lr
  int v21; // r1
  __int64 v22; // [sp+Ch] [bp-10h]
  int v23; // [sp+14h] [bp-8h]
  int v24; // [sp+18h] [bp-4h]
  int ba; // [sp+34h] [bp+18h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = b;
  v6 = ba - b;
  if ( ba - b >= 8 )
  {
    v22 = v6;
    v7 = b + 2 * (v6 >> 2);
    v8 = 32 - __clz(v6);
    v9 = 1 << v8;
    v10 = v7 - 1;
    if ( v8 >= 256 )
    {
      v9 = 0;
    }

    cap = data.cap;
    while ( (int)v10 <= v7 + 1 )
    {
      v12 = (v22 >> 19) ^ HIDWORD(v22);
      v13 = v12 ^ (v12 >> 17);
      v14 = ((((unsigned int)v22 ^ ((_DWORD)v22 << 13)) >> 17) | (v12 << 15)) ^ v22 ^ ((_DWORD)v22 << 13);
      v15 = (v14 ^ (32 * v14)) & (v9 - 1);
      LODWORD(v22) = v14 ^ (32 * v14);
      HIDWORD(v22) = ((v14 >> 27) | (32 * v13)) ^ v13;
      if ( v15 >= v6 )
      {
        v15 -= v6;
      }

      if ( cap <= v10 )
      {
        runtime_panicIndex();
      }

      v16 = v15 + v5;
      v17 = (int *)(data.len + 8 * v10);
      v18 = *v17;
      v19 = v17[1];
      if ( cap <= v16 )
      {
        runtime_panicIndex();
      }

      v20 = (int *)(data.len + 8 * v16);
      v21 = *v20;
      v17[1] = v20[1];
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        v23 = v19;
        v24 = data.len + 8 * v16;
        runtime_gcWriteBarrier4();
        *v17 = v21;
        v17[1] = *(_DWORD *)(data.len + 8 * v10);
        v17[2] = v18;
        v17[3] = *(_DWORD *)(data.len + 8 * v16);
        v19 = v23;
        v20 = (int *)v24;
      }

      *(_DWORD *)(data.len + 8 * v10) = v21;
      v20[1] = v19;
      *(_DWORD *)(data.len + 8 * v16) = v18;
      ++v10;
      cap = data.cap;
      v5 = b;
    }
  }
}
