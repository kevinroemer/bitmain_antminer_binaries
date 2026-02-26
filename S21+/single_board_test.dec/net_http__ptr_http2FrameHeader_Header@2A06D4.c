// net/http.(*http2FrameHeader).Header
net_http_http2FrameHeader __gostk net_http__ptr_http2FrameHeader_Header(net_http_http2FrameHeader *h)
{
  int v1; // r10
  int v2; // r1
  net_http_http2FrameHeader ***v3; // r1
  int v4; // r0
  _BYTE v5[12]; // [sp+4h] [bp-Ch] BYREF
  net_http_http2FrameHeader result; // [sp+18h] [bp+8h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(net_http_http2FrameHeader ****)(v1 + 16);
  if ( v3 )
  {
    if ( &h == *v3 )
    {
      *v3 = (net_http_http2FrameHeader **)v5;
    }
  }

  ((void (__fastcall *)(_DWORD, net_http_http2FrameHeader *))loc_8ECC4)(0, &result);
  if ( !h )
  {
    runtime_panicwrap();
  }

  v4 = ((int (*)(void))loc_8F0BC)();
  ((void (__fastcall *)(int, _BYTE *, net_http_http2FrameHeader *))loc_8F0BC)(v4, v5, &result);
  return result;
}
