// net/http.htmlSig.match
string __gostk net_http_htmlSig_match(net_http_htmlSig h, _slice_uint8 data, int firstNonWS)
{
  int v3; // r10
  int v4; // r1
  unsigned __int32 v5; // r1
  uint8 *v6; // r2
  signed __int32 i; // r4
  uint8 v8; // r5
  uint8 v9; // r7
  int v10; // r0
  string result; // [sp+2Ch] [bp+20h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( data.len < (unsigned int)firstNonWS )
  {
    runtime_panicSliceB();
  }

  v5 = data.len - firstNonWS;
  v6 = &data.array[firstNonWS & ((firstNonWS - data.cap) >> 31)];
  if ( data.len - firstNonWS < h.len + 1 )
  {
    result.str = nullptr;
    result.len = 0;
  }
  else
  {
    for ( i = 0; h.len > i; ++i )
    {
      v8 = h.array[i];
      if ( i >= v5 )
      {
        runtime_panicIndex();
      }

      v9 = v6[i];
      if ( (unsigned __int8)(v8 - 65) <= 25u )
      {
        v9 &= ~0x20u;
      }

      if ( v9 != v8 )
      {
        result.str = nullptr;
        result.len = 0;
        return result;
      }
    }

    if ( h.len >= v5 )
    {
      runtime_panicIndex();
    }

    v10 = v6[h.len];
    if ( v10 == 32 || v10 == 62 )
    {
      result.str = (uint8 *)"text/html; charset=utf-8";
      result.len = 24;
    }
    else
    {
      result.str = nullptr;
      result.len = 0;
    }
  }

  return result;
}
