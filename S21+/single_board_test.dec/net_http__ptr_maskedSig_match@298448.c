// net/http.(*maskedSig).match
string __gostk net_http__ptr_maskedSig_match(net_http_maskedSig *m, _slice_uint8 data, int firstNonWS)
{
  int v3; // r10
  int v4; // r1
  signed __int32 len; // r0
  uint8 *array; // r1
  signed __int32 v7; // r3
  signed __int32 i; // r5
  string result; // [sp+24h] [bp+18h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( m->skipWS )
  {
    if ( data.len < (unsigned int)firstNonWS )
    {
      runtime_panicSliceB();
    }

    len = data.len - firstNonWS;
    array = &data.array[firstNonWS & ((firstNonWS - data.cap) >> 31)];
  }
  else
  {
    len = data.len;
    array = data.array;
  }

  v7 = m->pat.len;
  if ( v7 == m->mask.len )
  {
    if ( len < v7 )
    {
      result.str = nullptr;
      result.len = 0;
    }
    else
    {
      for ( i = 0; i < v7; ++i )
      {
        if ( (unsigned __int8)(array[i] & m->mask.array[i]) != m->pat.array[i] )
        {
          result.str = nullptr;
          result.len = 0;
          return result;
        }
      }

      return m->ct;
    }
  }
  else
  {
    result.str = nullptr;
    result.len = 0;
  }

  return result;
}
