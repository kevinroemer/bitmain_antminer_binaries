// net/http.mp4Sig.match
__int64 __gostk net_http_mp4Sig_match(
        unsigned int *data_array,
        signed __int32 data_len,
        unsigned __int32 data_cap,
        int firstNonWS)
{
  int v4; // r10
  int v5; // r1
  signed int v6; // r2
  unsigned int i; // r0
  char v8; // [sp+10h] [bp-Ch]
  int boxSize; // [sp+14h] [bp-8h]
  __int64 result; // [sp+30h] [bp+14h]

  v5 = *(_DWORD *)(v4 + 8);
  if ( data_len < 12 )
  {
    return 0;
  }

  v6 = _byteswap_ulong(*data_array);
  if ( data_len < v6 || (v6 & 3) != 0 )
  {
    return 0;
  }

  if ( net_http_mp4ftype.len != 4 )
  {
    return 0;
  }

  boxSize = v6;
  runtime_memequal();
  if ( !v8 )
  {
    return 0;
  }

  for ( i = 8; (int)i < boxSize; i += 4 )
  {
    if ( i != 12 )
    {
      if ( data_cap < i + 3 )
      {
        runtime_panicSliceAcap();
      }

      if ( i > i + 3 )
      {
        runtime_panicSliceB();
      }

      if ( net_http_mp4.len == 3 )
      {
        runtime_memequal();
        LODWORD(result) = "video/mp4";
        HIDWORD(result) = 9;
        return result;
      }
    }
  }

  return 0;
}
