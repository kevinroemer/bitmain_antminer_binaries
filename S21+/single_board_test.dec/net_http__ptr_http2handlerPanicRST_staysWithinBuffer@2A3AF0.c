// net/http.(*http2handlerPanicRST).staysWithinBuffer
bool __gostk net_http__ptr_http2handlerPanicRST_staysWithinBuffer(net_http_http2handlerPanicRST *hp, int max)
{
  int v2; // r10
  int v3; // r1
  net_http_http2handlerPanicRST ***v4; // r1
  char v5; // [sp+0h] [bp+0h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(net_http_http2handlerPanicRST ****)(v2 + 16);
  if ( v4 )
  {
    if ( &hp == *v4 )
    {
      *v4 = (net_http_http2handlerPanicRST **)&v5;
    }
  }

  if ( !hp )
  {
    runtime_panicwrap();
  }

  return max >= 13;
}
