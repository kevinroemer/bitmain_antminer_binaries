// net/http.textSig.match
__int64 __gostk net_http_textSig_match(
        uint8 *data_array,
        unsigned __int32 data_len,
        signed __int32 data_cap,
        unsigned int firstNonWS)
{
  int v4; // r10
  int v5; // r1
  signed __int32 i; // r2
  uint8 v7; // r3
  __int64 result; // [sp+20h] [bp+14h]

  v5 = *(_DWORD *)(v4 + 8);
  if ( data_len < firstNonWS )
  {
    runtime_panicSliceB();
  }

  for ( i = 0; i < (int)(data_len - firstNonWS); ++i )
  {
    v7 = data_array[(firstNonWS & ((int)(firstNonWS - data_cap) >> 31)) + i];
    if ( v7 <= 8u || v7 == 11 || (unsigned __int8)(v7 - 14) <= 12u || (unsigned __int8)(v7 - 28) <= 3u )
    {
      return 0;
    }
  }

  LODWORD(result) = "text/plain; charset=utf-8";
  HIDWORD(result) = 25;
  return result;
}
