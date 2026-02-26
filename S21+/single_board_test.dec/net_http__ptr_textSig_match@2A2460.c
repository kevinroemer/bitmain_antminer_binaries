// net/http.(*textSig).match
string __gostk net_http__ptr_textSig_match(net_http_textSig *_p0, _slice_uint8 data, int firstNonWS)
{
  int v3; // r10
  int v4; // r1
  net_http_textSig ***v5; // r1
  signed __int32 i; // r2
  uint8 v7; // r3
  __int32 v8; // r0
  uint8 *v9; // r1
  char v10; // [sp+4h] [bp-8h] BYREF
  string result; // [sp+24h] [bp+18h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = *(net_http_textSig ****)(v3 + 16);
  if ( v5 )
  {
    if ( &_p0 == *v5 )
    {
      *v5 = (net_http_textSig **)&v10;
    }
  }

  if ( !_p0 )
  {
    runtime_panicwrap();
  }

  if ( data.len < (unsigned int)firstNonWS )
  {
    runtime_panicSliceB();
  }

  for ( i = 0; i < data.len - firstNonWS; ++i )
  {
    v7 = data.array[(firstNonWS & ((firstNonWS - data.cap) >> 31)) + i];
    if ( v7 <= 8u || v7 == 11 || (unsigned __int8)(v7 - 14) <= 12u || (unsigned __int8)(v7 - 28) <= 3u )
    {
      v8 = 0;
      v9 = nullptr;
      goto LABEL_x514;
    }
  }

  v8 = 25;
  v9 = (uint8 *)"text/plain; charset=utf-8";

LABEL_x514:
  result.str = v9;
  result.len = v8;
  return result;
}
