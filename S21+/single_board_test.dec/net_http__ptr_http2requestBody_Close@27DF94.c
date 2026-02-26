// net/http.(*http2requestBody).Close
error_0 __gostk net_http__ptr_http2requestBody_Close(net_http_http2requestBody_0 *b)
{
  int v1; // r10
  int v2; // r1
  int stream_low; // r11
  void (*f[2])(void); // [sp+Ch] [bp-8h] BYREF
  error_0 result; // [sp+1Ch] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  f[0] = (void (*)(void))net_http__ptr_http2requestBody_Close_func1;
  f[1] = (void (*)(void))b;
  stream_low = SLOBYTE(b->stream);
  sync__ptr_Once_Do(&b->closeOnce, f);
  result.tab = nullptr;
  result.data = nullptr;
  return result;
}
