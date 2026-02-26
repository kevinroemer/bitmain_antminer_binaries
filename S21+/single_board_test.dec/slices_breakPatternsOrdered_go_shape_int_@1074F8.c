// slices.breakPatternsOrdered[go.shape.int]
void __gostk slices_breakPatternsOrdered_go_shape_int_(
        slices_breakPatternsOrdered_go_shape_int_::_param0 data,
        int a,
        int b)
{
  int v3; // r10
  int v4; // r1
  signed int v5; // r2
  int v6; // r4
  unsigned int v7; // r5
  int v8; // r6
  int v9; // r7
  unsigned int v10; // r9
  int v11; // r12
  unsigned int v12; // r9
  int v13; // r8
  unsigned int v14; // r0
  int v15; // r8
  __int64 v16; // [sp+Ch] [bp-8h]
  int ba; // [sp+2Ch] [bp+18h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = ba - b;
  if ( ba - b >= 8 )
  {
    v16 = v5;
    v6 = b + 2 * (v5 >> 2);
    v7 = 32 - __clz(v5);
    v8 = 1 << v7;
    v9 = v6 - 1;
    if ( v7 >= 256 )
    {
      v8 = 0;
    }

    while ( v9 <= v6 + 1 )
    {
      v10 = HIDWORD(v16) ^ (v16 >> 19);
      v11 = v10 ^ (v10 >> 17);
      v12 = ((((unsigned int)v16 ^ ((_DWORD)v16 << 13)) >> 17) | (v10 << 15)) ^ v16 ^ ((_DWORD)v16 << 13);
      v13 = (v12 ^ (32 * v12)) & (v8 - 1);
      LODWORD(v16) = v12 ^ (32 * v12);
      HIDWORD(v16) = ((v12 >> 27) | (32 * v11)) ^ v11;
      if ( v13 >= v5 )
      {
        v13 -= v5;
      }

      if ( data.cap <= (unsigned int)v9 )
      {
        runtime_panicIndex();
      }

      v14 = v13 + b;
      v15 = *(_DWORD *)(data.len + 4 * v9);
      if ( data.cap <= v14 )
      {
        runtime_panicIndex();
      }

      *(_DWORD *)(data.len + 4 * v9) = *(_DWORD *)(data.len + 4 * v14);
      *(_DWORD *)(data.len + 4 * v14) = v15;
      ++v9;
    }
  }
}
