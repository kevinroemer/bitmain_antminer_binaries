// net/http.http2FrameHeader.Header
net_http_http2FrameHeader __gostk net_http_http2FrameHeader_Header(net_http_http2FrameHeader h)
{
  int v1; // r10
  int v2; // r1
  int v3; // r0
  net_http_http2FrameHeader result; // [sp+10h] [bp+10h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = ((int (__fastcall *)(_DWORD, net_http_http2FrameHeader *))loc_8ECC4)(0, &result);
  ((void (__fastcall *)(int, net_http_http2FrameHeader *, net_http_http2FrameHeader *))loc_8F0BC)(v3, &h, &result);
  return result;
}
