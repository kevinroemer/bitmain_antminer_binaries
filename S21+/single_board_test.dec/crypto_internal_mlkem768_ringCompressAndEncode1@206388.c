// crypto/internal/mlkem768.ringCompressAndEncode1
_slice_uint8 __gostk crypto_internal_mlkem768_ringCompressAndEncode1(
        _slice_uint8 s,
        crypto_internal_mlkem768_ringElement f)
{
  int v2; // r10
  int v3; // r1
  unsigned __int32 len; // r0
  unsigned __int32 v5; // r1
  signed __int32 cap; // r2
  uint8 *array; // r3
  int i; // r1
  uint8 v9; // r8
  int v10; // r4
  int v11; // r2
  int v12; // r4
  int v13; // r5
  char v14; // r4
  int v15; // r5
  uint8 *v16; // [sp+14h] [bp-14h]
  signed __int32 s_cap_0; // [sp+1Ch] [bp-Ch]
  uint8 *v18; // [sp+20h] [bp-8h]
  uint8 *s_array_0; // [sp+24h] [bp-4h]
  _slice_uint8 result; // [sp+238h] [bp+210h]

  v3 = *(_DWORD *)(v2 + 8);
  len = s.len;
  v5 = s.len + 32;
  cap = s.cap;
  if ( s.cap < s.len + 32 )
  {
    v16 = (uint8 *)runtime_makeslicecopy((internal_abi_Type *)&RTYPE_uint8, s.len + 32, s.len, s.array);
    v5 = s.len + 32;
    cap = s.len + 32;
    array = v16;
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
  v18 = &array[len & ((int)(len - cap) >> 31)];
  runtime_memclrNoHeapPointers();
  for ( i = 0; i < 256; ++i )
  {
    v11 = i >> 3;
    v12 = f[i];
    v13 = (5039LL * (unsigned int)(2 * v12)) >> 24;
    v14 = v13 + (1664 - (2 * v12 - 3329 * v13) < 0) + (4993 - (2 * v12 - 3329 * v13) < 0);
    if ( (unsigned int)(i >> 3) >= 32 )
    {
      runtime_panicIndex();
    }

    v15 = i - (i & 0xFFFFFFF8);
    if ( v15 < 0 )
    {
      runtime_panicshift();
    }

    v9 = v18[i >> 3];
    v10 = (v14 & 1) << v15;
    if ( (unsigned int)v15 >= 256 )
    {
      LOBYTE(v10) = 0;
    }

    v18[v11] = v9 | v10;
  }

  result.array = s_array_0;
  result.len = s.len + 32;
  result.cap = s_cap_0;
  return result;
}
