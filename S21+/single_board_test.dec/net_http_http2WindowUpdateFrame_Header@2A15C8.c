// net/http.http2WindowUpdateFrame.Header
net_http_http2FrameHeader __gostk net_http_http2WindowUpdateFrame_Header(net_http_http2WindowUpdateFrame h)
{
  int v1; // r10
  int v2; // r1
  net_http_http2WindowUpdateFrame **v3; // r1
  int v4; // r0
  char v5; // [sp+0h] [bp+0h] BYREF
  net_http_http2FrameHeader result; // [sp+14h] [bp+14h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(net_http_http2WindowUpdateFrame ***)(v1 + 16);
  if ( v3 )
  {
    if ( &h == *v3 )
    {
      *v3 = (net_http_http2WindowUpdateFrame *)&v5;
    }
  }

  v4 = ((int (__fastcall *)(_DWORD, net_http_http2FrameHeader *))loc_8ECC4)(0, &result);
  ((void (__fastcall *)(int, net_http_http2WindowUpdateFrame *, net_http_http2FrameHeader *))loc_8F0BC)(v4, &h, &result);
  return result;
}
