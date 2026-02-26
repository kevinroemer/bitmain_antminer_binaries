// net/http.http2UnknownFrame.String
string __gostk net_http_http2UnknownFrame_String(net_http_http2UnknownFrame h)
{
  int v1; // r10
  int v2; // r1
  net_http_http2UnknownFrame **v3; // r1
  net_http_http2FrameHeader v4; // [sp+4h] [bp-14h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(net_http_http2UnknownFrame ***)(v1 + 16);
  if ( v3 )
  {
    if ( &h == *v3 )
    {
      *v3 = (net_http_http2UnknownFrame *)&v4;
    }
  }

  ((void (*)(void))loc_8F0BC)();
  return net_http_http2FrameHeader_String(v4);
}
