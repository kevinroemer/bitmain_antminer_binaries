// net/http.(*http2FrameHeader).String
string __gostk net_http__ptr_http2FrameHeader_String(net_http_http2FrameHeader *h)
{
  int v1; // r10
  int v2; // r1
  net_http_http2FrameHeader ***v3; // r1
  int v4; // r0
  net_http_http2FrameHeader v5; // [sp+4h] [bp-20h] BYREF
  _BYTE v6[12]; // [sp+18h] [bp-Ch] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(net_http_http2FrameHeader ****)(v1 + 16);
  if ( v3 )
  {
    if ( &h == *v3 )
    {
      *v3 = (net_http_http2FrameHeader **)&v5;
    }
  }

  if ( !h )
  {
    runtime_panicwrap();
  }

  v4 = ((int (*)(void))loc_8F0BC)();
  ((void (__fastcall *)(int, _BYTE *, net_http_http2FrameHeader *))loc_8F0BC)(v4, v6, &v5);
  return net_http_http2FrameHeader_String(v5);
}
