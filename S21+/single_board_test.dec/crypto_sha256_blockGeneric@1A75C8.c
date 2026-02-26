// crypto/sha256.blockGeneric
void __gostk crypto_sha256_blockGeneric(crypto_sha256_digest *dig, _slice_uint8 p)
{
  int v2; // r10
  int v3; // r1
  crypto_sha256_digest *v4; // r2
  uint32 v5; // r3
  uint32 v6; // r4
  uint32 v7; // r5
  uint32 v8; // r6
  uint32 v9; // r7
  uint32 v10; // r8
  uint32 v11; // r9
  uint32 v12; // r12
  signed __int32 cap; // lr
  uint8 *array; // r0
  unsigned __int32 len; // r1
  int v16; // r2
  int v17; // r2
  int v18; // lr
  uint32 v19; // r0
  uint32 v20; // r6
  uint32 v21; // r0
  int v22; // r12
  uint32 w[64]; // [sp+Ch] [bp-13Ch] BYREF
  signed __int32 v24; // [sp+10Ch] [bp-3Ch]
  int i; // [sp+110h] [bp-38h]
  uint32 h; // [sp+114h] [bp-34h]
  uint32 g; // [sp+118h] [bp-30h]
  uint32 f; // [sp+11Ch] [bp-2Ch]
  uint32 e; // [sp+120h] [bp-28h]
  uint32 d; // [sp+124h] [bp-24h]
  uint32 c; // [sp+128h] [bp-20h]
  uint32 b; // [sp+12Ch] [bp-1Ch]
  uint32 a; // [sp+130h] [bp-18h]
  uint8 *p_array_1; // [sp+134h] [bp-14h]
  signed __int32 p_len_0; // [sp+13Ch] [bp-Ch]
  signed __int32 p_cap_0; // [sp+140h] [bp-8h]
  uint8 *p_array_0; // [sp+144h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  ((void (__fastcall *)(_DWORD, uint32 *))loc_8EBD0)(0, w);
  v4 = dig;
  v5 = dig->h[0];
  v6 = dig->h[1];
  v7 = dig->h[2];
  v8 = dig->h[3];
  v9 = dig->h[4];
  v10 = dig->h[5];
  v11 = dig->h[6];
  v12 = dig->h[7];
  cap = p.cap;
  array = p.array;
  len = p.len;
  while ( (int)len >= 64 )
  {
    p_cap_0 = cap;
    c = v7;
    b = v6;
    a = v5;
    p_array_1 = array;
    for ( i = 0; ; i = v17 + 1 )
    {
      v17 = i;
      if ( i >= 16 )
      {
        break;
      }

      v18 = 4 * i;
      if ( len <= 4 * i )
      {
        runtime_panicIndex();
      }

      if ( len <= v18 + 1 )
      {
        runtime_panicIndex();
      }

      if ( len <= v18 + 2 )
      {
        runtime_panicIndex();
      }

      if ( len <= v18 + 3 )
      {
        runtime_panicIndex();
      }

      w[i] = (array[4 * i] << 24) | (array[4 * i + 1] << 16) | (array[4 * i + 2] << 8) | array[4 * i + 3];
      v5 = a;
      v6 = b;
      v7 = c;
      cap = p_cap_0;
    }

    p_len_0 = len;
    p_array_0 = array;
    v16 = 16;
    while ( v16 < 64 )
    {
      w[v16] = (__ROR4__(w[v16 - 15], 18) ^ __ROR4__(w[v16 - 15], 7) ^ (w[v16 - 15] >> 3))
             + (__ROR4__(w[v16 - 2], 19) ^ __ROR4__(w[v16 - 2], 17) ^ (w[v16 - 2] >> 10))
             + w[v16 - 7]
             + w[v16 - 16];
      ++v16;
      array = p_array_0;
      v5 = a;
      cap = p_cap_0;
    }

    h = v12;
    g = v11;
    f = v10;
    e = v9;
    d = v8;
    v24 = 0;
    while ( v24 < 64 )
    {
      v22 = (__ROR4__(v9, 11) ^ __ROR4__(v9, 6) ^ __ROR4__(v9, 25)) + v12 + (v11 & ~v9 ^ v9 & v10);
      if ( (unsigned int)v24 >= crypto_sha256__K.len )
      {
        runtime_panicIndex();
      }

      v19 = w[v24] + v22 + crypto_sha256__K.array[v24];
      v20 = v19 + v8;
      v21 = v19 + (__ROR4__(v5, 13) ^ __ROR4__(v5, 2) ^ __ROR4__(v5, 22)) + (v6 & v7 ^ v5 & v6 ^ v5 & v7);
      cap = p_cap_0;
      ++v24;
      v12 = v11;
      v11 = v10;
      v10 = v9;
      v9 = v20;
      v8 = v7;
      v7 = v6;
      v6 = v5;
      v5 = v21;
      array = p_array_0;
    }

    v5 += a;
    v6 += b;
    v7 += c;
    v8 += d;
    v9 += e;
    v10 += f;
    v11 += g;
    v12 += h;
    array += ((64 - cap) >> 31) & 0x40;
    cap -= 64;
    len = p_len_0 - 64;
    v4 = dig;
  }

  v4->h[0] = v5;
  v4->h[1] = v6;
  v4->h[2] = v7;
  v4->h[3] = v8;
  v4->h[4] = v9;
  v4->h[5] = v10;
  v4->h[6] = v11;
  v4->h[7] = v12;
}
