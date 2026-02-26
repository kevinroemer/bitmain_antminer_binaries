// net/http.(*http2Framer).WriteDataPadded
error_0 __gostk net_http__ptr_http2Framer_WriteDataPadded(
        net_http_http2Framer_0 *f,
        uint32 streamID,
        bool endStream,
        _slice_uint8 data,
        _slice_uint8 pad)
{
  int v5; // r10
  int v6; // r1
  error_0 v7; // [sp+28h] [bp-8h]

  v6 = *(_DWORD *)(v5 + 8);
  v7 = net_http__ptr_http2Framer_startWriteDataPadded(f, streamID, endStream, data, pad);
  if ( v7.tab )
  {
    return v7;
  }
  else
  {
    return net_http__ptr_http2Framer_endWrite(f);
  }
}
