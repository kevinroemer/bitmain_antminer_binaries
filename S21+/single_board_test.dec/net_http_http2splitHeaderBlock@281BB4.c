// net/http.http2splitHeaderBlock
error_0 __gostk net_http_http2splitHeaderBlock(
        net_http_http2writeContext_0 ctx,
        _slice_uint8 headerBlock,
        funcnet_http_http2writeContext_comma__slice_uint8_comma_bool_comma_bool_error fn)
{
  int v3; // r10
  int v4; // r1
  funcnet_http_http2writeContext_comma__slice_uint8_comma_bool_comma_bool_error v5; // r3
  uint8 *array; // r5
  signed __int32 cap; // r6
  signed __int32 i; // r8
  unsigned int v9; // r1
  signed __int32 headerBlock_cap_0; // [sp+24h] [bp-Ch]
  signed __int32 headerBlock_len_0; // [sp+28h] [bp-8h]
  uint8 *headerBlock_array_0; // [sp+2Ch] [bp-4h]
  error_0 result; // [sp+4Ch] [bp+1Ch]
  error_0 v15; // 0:^1C.8

  v4 = *(_DWORD *)(v3 + 8);
  v5 = fn;
  array = headerBlock.array;
  cap = headerBlock.cap;
  for ( i = headerBlock.len; i; i = headerBlock_len_0 )
  {
    if ( i <= 16384 )
    {
      v9 = i;
    }
    else
    {
      v9 = 16384;
    }

    if ( v9 > i )
    {
      runtime_panicSliceB();
    }

    headerBlock_len_0 = i - v9;
    headerBlock_cap_0 = cap - v9;
    headerBlock_array_0 = &array[v9 & ((int)(v9 - cap) >> 31)];
    ((void (*)(void))*v5)();
    if ( v15.tab )
    {
      return v15;
    }

    v5 = fn;
    array = headerBlock_array_0;
    cap = headerBlock_cap_0;
  }

  result.tab = nullptr;
  result.data = nullptr;
  return result;
}
