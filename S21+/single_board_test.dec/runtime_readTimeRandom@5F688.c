// runtime.readTimeRandom
void __gostk runtime_readTimeRandom(_slice_uint8 r)
{
  int v1; // r10
  int v2; // r1
  unsigned int v3; // r0
  unsigned int v4; // r1
  signed __int32 cap; // r2
  uint8 *array; // r3
  signed __int32 len; // r4
  int v8; // r6
  unsigned int v9; // r9
  unsigned int v10; // r5
  unsigned __int32 v11; // r0
  signed __int32 i; // r1
  unsigned int v13; // lr
  int v14; // r7
  unsigned int v15; // r5
  unsigned int v16; // r6
  unsigned int v17; // [sp+4h] [bp-14h]
  unsigned int v18; // [sp+8h] [bp-10h]
  unsigned int v19; // [sp+Ch] [bp-Ch]
  unsigned int v20; // [sp+10h] [bp-8h]
  signed __int32 r_cap_0; // [sp+14h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  runtime_nanotime1();
  v3 = v17;
  v4 = v18;
  cap = r.cap;
  array = r.array;
  len = r.len;
  while ( len )
  {
    v9 = -1598805797 * (v3 ^ 0x78BD642F);
    v10 = (-1800455987208640293LL * __PAIR64__(v4 ^ 0xA0761D64, v3 ^ 0x78BD642F)) >> 32;
    v11 = len;
    if ( len >= 8 )
    {
      len = 8;
    }

    v19 = v9;
    v20 = v10;
    r_cap_0 = cap;
    for ( i = 0; len > i; ++i )
    {
      if ( i >= v11 )
      {
        runtime_panicIndex();
      }

      v16 = 8 * i;
      if ( (i & 0x10000000) != 0 )
      {
        runtime_panicshift();
      }

      v13 = v9 >> v16;
      v14 = v10 << (32 - v16);
      v15 = v10 >> (v16 - 32);
      if ( v16 >= 256 )
      {
        LOBYTE(v13) = 0;
      }

      if ( v16 - 32 >= 256 )
      {
        LOBYTE(v15) = 0;
      }

      if ( 32 - v16 >= 256 )
      {
        LOBYTE(v14) = 0;
      }

      array[i] ^= (unsigned __int8)v15 | v14 | v13;
      v10 = v20;
      cap = r_cap_0;
      v9 = v19;
    }

    if ( len > v11 )
    {
      runtime_panicSliceB();
    }

    cap -= len;
    v8 = len & (-cap >> 31);
    len = v11 - len;
    array += v8;
    v3 = v10;
    v4 = v9;
  }
}
