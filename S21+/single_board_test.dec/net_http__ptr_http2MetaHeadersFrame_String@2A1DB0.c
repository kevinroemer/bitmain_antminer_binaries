// net/http.(*http2MetaHeadersFrame).String
string __gostk net_http__ptr_http2MetaHeadersFrame_String(net_http_http2MetaHeadersFrame *h)
{
  int v1; // r10
  int v2; // r1
  net_http_http2MetaHeadersFrame ***v3; // r1
  _ptr_net_http_http2HeadersFrame http2HeadersFrame; // r1
  int v5; // r0
  net_http_http2FrameHeader v6; // [sp+4h] [bp-20h] BYREF
  _BYTE v7[12]; // [sp+18h] [bp-Ch] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(net_http_http2MetaHeadersFrame ****)(v1 + 16);
  if ( v3 )
  {
    if ( &h == *v3 )
    {
      *v3 = (net_http_http2MetaHeadersFrame **)&v6;
    }
  }

  http2HeadersFrame = h->http2HeadersFrame;
  v5 = ((int (*)(void))loc_8F0BC)();
  ((void (__fastcall *)(int, _BYTE *, net_http_http2FrameHeader *))loc_8F0BC)(v5, v7, &v6);
  return net_http_http2FrameHeader_String(v6);
}
