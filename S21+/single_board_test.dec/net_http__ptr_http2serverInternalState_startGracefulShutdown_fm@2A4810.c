// net/http.(*http2serverInternalState).startGracefulShutdown-fm
void __gostk net_http__ptr_http2serverInternalState_startGracefulShutdown_fm()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  net_http_http2serverInternalState_0 ***v3; // r1
  net_http_http2serverInternalState_0 *s; // [sp+4h] [bp-4h] BYREF
  char v5; // [sp+Ch] [bp+4h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(net_http_http2serverInternalState_0 ****)(v1 + 16);
  if ( v3 )
  {
    if ( &v5 == (char *)*v3 )
    {
      *v3 = &s;
    }
  }

  net_http__ptr_http2serverInternalState_startGracefulShutdown(*(net_http_http2serverInternalState_0 **)(v0 + 4));
}
