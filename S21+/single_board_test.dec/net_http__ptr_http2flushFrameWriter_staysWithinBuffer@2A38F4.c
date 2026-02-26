// net/http.(*http2flushFrameWriter).staysWithinBuffer
bool __gostk net_http__ptr_http2flushFrameWriter_staysWithinBuffer(net_http_http2flushFrameWriter *_p0, int max)
{
  int v2; // r10
  int v3; // r1
  net_http_http2flushFrameWriter ***v4; // r1
  char v5; // [sp+0h] [bp+0h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(net_http_http2flushFrameWriter ****)(v2 + 16);
  if ( v4 )
  {
    if ( &_p0 == *v4 )
    {
      *v4 = (net_http_http2flushFrameWriter **)&v5;
    }
  }

  if ( !_p0 )
  {
    runtime_panicwrap();
  }

  return 0;
}
