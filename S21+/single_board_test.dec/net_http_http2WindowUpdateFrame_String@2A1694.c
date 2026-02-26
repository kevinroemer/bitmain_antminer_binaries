// net/http.http2WindowUpdateFrame.String
string __gostk net_http_http2WindowUpdateFrame_String(net_http_http2WindowUpdateFrame h)
{
  int v1; // r10
  int v2; // r1
  net_http_http2WindowUpdateFrame **v3; // r1
  net_http_http2FrameHeader v4; // [sp+4h] [bp-14h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(net_http_http2WindowUpdateFrame ***)(v1 + 16);
  if ( v3 )
  {
    if ( &h == *v3 )
    {
      *v3 = (net_http_http2WindowUpdateFrame *)&v4;
    }
  }

  ((void (*)(void))loc_8F0BC)();
  return net_http_http2FrameHeader_String(v4);
}
