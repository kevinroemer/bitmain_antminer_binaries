// net/http.(*http2RSTStreamFrame).Header
net_http_http2FrameHeader __gostk net_http__ptr_http2RSTStreamFrame_Header(net_http_http2RSTStreamFrame *h)
{
  int v1; // r10
  int v2; // r1
  net_http_http2RSTStreamFrame ***v3; // r1
  int v4; // r0
  int v5; // r0
  _BYTE v6[12]; // [sp+4h] [bp-Ch] BYREF
  net_http_http2FrameHeader result; // [sp+18h] [bp+8h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(net_http_http2RSTStreamFrame ****)(v1 + 16);
  if ( v3 )
  {
    if ( &h == *v3 )
    {
      *v3 = (net_http_http2RSTStreamFrame **)v6;
    }
  }

  v4 = ((int (__fastcall *)(_DWORD, net_http_http2FrameHeader *))loc_8ECC4)(0, &result);
  v5 = ((int (__fastcall *)(int, net_http_http2RSTStreamFrame *, _BYTE *))loc_8F0BC)(v4, h, v6);
  ((void (__fastcall *)(int, _BYTE *, net_http_http2FrameHeader *))loc_8F0BC)(v5, v6, &result);
  return result;
}
