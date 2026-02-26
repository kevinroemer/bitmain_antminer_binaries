// crypto/tls.extractPadding
retval_20C1DC __gostk crypto_tls_extractPadding(_slice_uint8 payload)
{
  int v1; // r10
  int v2; // r1
  signed __int32 len; // r1
  int v4; // r2
  signed __int32 v5; // r5
  int i; // r6
  int v7; // r7
  unsigned __int32 v8; // r7
  int v9; // r0
  int v10; // r0
  retval_20C1DC result; // [sp+1Ch] [bp+10h]

  v2 = *(_DWORD *)(v1 + 8);
  len = payload.len;
  if ( payload.len )
  {
    v4 = payload.array[payload.len - 1];
    if ( payload.len >= 256 )
    {
      len = 256;
    }

    v5 = ((unsigned __int8)v4 - payload.len) >> 31;
    for ( i = 0; len > i; ++i )
    {
      v8 = payload.len - i - 1;
      if ( payload.len <= v8 )
      {
        runtime_panicIndex();
      }

      v7 = v4 & (~((unsigned __int8)v4 - i) >> 31) ^ payload.array[v8] & (~((unsigned __int8)v4 - i) >> 31);
      v5 &= ~v7;
    }

    v9 = v5 & (16 * v5) & (4 * (v5 & (16 * v5)));
    v10 = (v9 & (2 * v9)) << 24 >> 31;
    result.toRemove = (unsigned __int8)(v10 & v4) + 1;
    result.good = v10;
  }
  else
  {
    result.toRemove = 0;
    result.good = 0;
  }

  return result;
}
