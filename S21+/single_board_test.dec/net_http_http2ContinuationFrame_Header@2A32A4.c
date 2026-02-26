// net/http.http2ContinuationFrame.Header
net_http_http2FrameHeader __gostk net_http_http2ContinuationFrame_Header(net_http_http2ContinuationFrame h)
{
  int v1; // r10
  int v2; // r1
  net_http_http2ContinuationFrame **v3; // r1
  int v4; // r0
  char v5; // [sp+0h] [bp+0h] BYREF
  net_http_http2FrameHeader result; // [sp+1Ch] [bp+1Ch] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(net_http_http2ContinuationFrame ***)(v1 + 16);
  if ( v3 )
  {
    if ( &h == *v3 )
    {
      *v3 = (net_http_http2ContinuationFrame *)&v5;
    }
  }

  v4 = ((int (__fastcall *)(_DWORD, net_http_http2FrameHeader *))loc_8ECC4)(0, &result);
  ((void (__fastcall *)(int, net_http_http2ContinuationFrame *, net_http_http2FrameHeader *))loc_8F0BC)(v4, &h, &result);
  return result;
}
