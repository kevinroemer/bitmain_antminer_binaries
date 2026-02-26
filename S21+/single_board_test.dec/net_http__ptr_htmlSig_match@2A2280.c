// net/http.(*htmlSig).match
string __gostk net_http__ptr_htmlSig_match(net_http_htmlSig *h, _slice_uint8 data, int firstNonWS)
{
  int v3; // r10
  int v4; // r1
  net_http_htmlSig ***v5; // r1
  signed __int32 len; // r3
  unsigned __int32 v7; // r1
  uint8 *v8; // r4
  unsigned __int32 i; // r0
  __int32 v10; // r0
  uint8 *v11; // r1
  uint8 v12; // r5
  uint8 v13; // r7
  int v14; // r0
  char v15; // [sp+4h] [bp-8h] BYREF
  string result; // [sp+24h] [bp+18h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = *(net_http_htmlSig ****)(v3 + 16);
  if ( v5 )
  {
    if ( &h == *v5 )
    {
      *v5 = (net_http_htmlSig **)&v15;
    }
  }

  if ( !h )
  {
    runtime_panicwrap();
  }

  if ( data.len < (unsigned int)firstNonWS )
  {
    runtime_panicSliceB();
  }

  len = h->len;
  v7 = data.len - firstNonWS;
  v8 = &data.array[firstNonWS & ((firstNonWS - data.cap) >> 31)];
  if ( data.len - firstNonWS < len + 1 )
  {
    v10 = 0;
    v11 = nullptr;
  }
  else
  {
    for ( i = 0; (int)i < len; ++i )
    {
      v12 = h->array[i];
      if ( i >= v7 )
      {
        runtime_panicIndex();
      }

      v13 = v8[i];
      if ( (unsigned __int8)(v12 - 65) <= 25u )
      {
        v13 &= ~0x20u;
      }

      if ( v12 != v13 )
      {
        v10 = 0;
        v11 = nullptr;
        goto LABEL_x2F8;
      }
    }

    if ( len >= v7 )
    {
      runtime_panicIndex();
    }

    v14 = v8[len];
    if ( v14 == 32 || v14 == 62 )
    {
      v10 = 24;
      v11 = (uint8 *)"text/html; charset=utf-8";
    }
    else
    {
      v10 = 0;
      v11 = nullptr;
    }
  }

LABEL_x2F8:
  result.str = v11;
  result.len = v10;
  return result;
}
