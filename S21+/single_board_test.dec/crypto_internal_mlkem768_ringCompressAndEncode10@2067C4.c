// crypto/internal/mlkem768.ringCompressAndEncode10
_slice_uint8 __gostk crypto_internal_mlkem768_ringCompressAndEncode10(
        _slice_uint8 s,
        crypto_internal_mlkem768_ringElement f)
{
  int v2; // r10
  int v3; // r1
  unsigned __int32 len; // r0
  unsigned __int32 v5; // r1
  signed __int32 cap; // r2
  uint8 *array; // r3
  unsigned __int32 v8; // r4
  uint8 *v9; // r5
  int v10; // r0
  unsigned int v11; // r6
  int v12; // r8
  int v13; // r9
  int v14; // r12
  int v15; // lr
  int v16; // r2
  int v17; // r2
  int v18; // r8
  int v19; // r8
  int v20; // r9
  unsigned int v21; // r9
  int v22; // r2
  unsigned int v23; // r8
  int v24; // r9
  unsigned int v25; // r9
  unsigned int v26; // r2
  int v27; // r8
  int v28; // r2
  uint8 *v29; // [sp+14h] [bp-10h]
  signed __int32 s_cap_0; // [sp+1Ch] [bp-8h]
  uint8 *s_array_0; // [sp+20h] [bp-4h]
  _slice_uint8 result; // [sp+234h] [bp+210h]

  v3 = *(_DWORD *)(v2 + 8);
  len = s.len;
  v5 = s.len + 320;
  cap = s.cap;
  if ( s.cap < s.len + 320 )
  {
    v29 = (uint8 *)runtime_makeslicecopy((internal_abi_Type *)&RTYPE_uint8, s.len + 320, s.len, s.array);
    v5 = s.len + 320;
    cap = s.len + 320;
    array = v29;
    len = s.len;
  }
  else
  {
    if ( s.cap < v5 )
    {
      runtime_panicSliceAcap();
    }

    array = s.array;
  }

  if ( len > v5 )
  {
    runtime_panicSliceB();
  }

  s_array_0 = array;
  s_cap_0 = cap;
  v8 = cap - len;
  v9 = &array[len & ((int)(len - cap) >> 31)];
  v10 = 0;
  v11 = 320;
  while ( v10 < 256 )
  {
    v12 = f[v10];
    v13 = f[v10 + 1];
    v14 = f[v10 + 2];
    v15 = f[v10 + 3];
    v16 = (5039LL * (unsigned int)(v12 << 10)) >> 24;
    v17 = ((4993 - ((v12 << 10) - 3329 * v16) < 0) + (1664 - ((v12 << 10) - 3329 * v16) < 0) + (_WORD)v16) & 0x3FF;
    v18 = (5039LL * (unsigned int)(v13 << 10)) >> 24;
    v19 = ((4993 - ((v13 << 10) - 3329 * v18) < 0) + (1664 - ((v13 << 10) - 3329 * v18) < 0) + (_WORD)v18) & 0x3FF;
    v20 = (5039LL * (unsigned int)(v14 << 10)) >> 24;
    v21 = ((4993 - ((v14 << 10) - 3329 * v20) < 0) + (1664 - ((v14 << 10) - 3329 * v20) < 0) + (_WORD)v20) & 0x3FF;
    v22 = v17 | (v19 << 10) | (v21 << 20);
    v23 = v21 >> 12;
    v24 = (5039LL * (unsigned int)(v15 << 10)) >> 24;
    v25 = ((4993 - ((v15 << 10) - 3329 * v24) < 0) + (1664 - ((v15 << 10) - 3329 * v24) < 0) + (_WORD)v24) & 0x3FF;
    v26 = v22 | (v25 << 30);
    v27 = v23 | (v25 >> 2);
    if ( !v11 )
    {
      runtime_panicIndex();
    }

    *v9 = v26;
    if ( v11 <= 1 )
    {
      runtime_panicIndex();
    }

    v9[1] = BYTE1(v26);
    if ( v11 <= 2 )
    {
      runtime_panicIndex();
    }

    v9[2] = BYTE2(v26);
    v28 = HIBYTE(v26) | (v27 << 8);
    if ( v11 <= 3 )
    {
      runtime_panicIndex();
    }

    v9[3] = v28;
    if ( v11 <= 4 )
    {
      runtime_panicIndex();
    }

    v9[4] = v27;
    v10 += 4;
    v9 += ((int)(5 - v8) >> 31) & 5;
    v8 -= 5;
    v11 -= 5;
    v5 = s.len + 320;
    cap = s_cap_0;
    array = s_array_0;
  }

  result.array = array;
  result.len = v5;
  result.cap = cap;
  return result;
}
