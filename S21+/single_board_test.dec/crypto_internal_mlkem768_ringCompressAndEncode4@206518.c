// crypto/internal/mlkem768.ringCompressAndEncode4
_slice_uint8 __gostk crypto_internal_mlkem768_ringCompressAndEncode4(
        _slice_uint8 s,
        crypto_internal_mlkem768_ringElement f)
{
  int v2; // r10
  int v3; // r1
  unsigned __int32 len; // r0
  unsigned __int32 v5; // r1
  signed __int32 cap; // r2
  uint8 *array; // r3
  uint8 *v8; // r4
  int i; // r0
  int v10; // r8
  int v11; // r9
  int v12; // r2
  int v13; // r8
  uint8 v14; // r2
  uint8 *v15; // [sp+14h] [bp-Ch]
  signed __int32 s_cap_0; // [sp+1Ch] [bp-4h]
  _slice_uint8 result; // [sp+230h] [bp+210h]

  v3 = *(_DWORD *)(v2 + 8);
  len = s.len;
  v5 = s.len + 128;
  cap = s.cap;
  if ( s.cap < s.len + 128 )
  {
    v15 = (uint8 *)runtime_makeslicecopy((internal_abi_Type *)&RTYPE_uint8, s.len + 128, s.len, s.array);
    v5 = s.len + 128;
    cap = s.len + 128;
    array = v15;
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

  s_cap_0 = cap;
  v8 = &array[len & ((int)(len - cap) >> 31)];
  for ( i = 0; i < 256; i += 2 )
  {
    v10 = f[i];
    v11 = f[i + 1];
    v12 = (5039LL * (unsigned int)(16 * v10)) >> 24;
    LOBYTE(v12) = ((4993 - (16 * v10 - 3329 * v12) < 0) + (1664 - (16 * v10 - 3329 * v12) < 0) + v12) & 0xF;
    v13 = (5039LL * (unsigned int)(16 * v11)) >> 24;
    v14 = v12 | (16 * (((4993 - (16 * v11 - 3329 * v13) < 0) + (1664 - (16 * v11 - 3329 * v13) < 0) + v13) & 0xF));
    if ( (unsigned int)(i / 2) >= 128 )
    {
      runtime_panicIndex();
    }

    v8[i / 2] = v14;
    v5 = s.len + 128;
    cap = s_cap_0;
  }

  result.array = array;
  result.len = v5;
  result.cap = cap;
  return result;
}
