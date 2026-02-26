// net/http.(*http2timeTimer).C
_chan_left_chan_time_Time_0 __gostk net_http__ptr_http2timeTimer_C(net_http_http2timeTimer_0 *t)
{
  int v1; // r10
  int v2; // r1
  net_http_http2timeTimer_0 ***v3; // r1
  char v4; // [sp+0h] [bp+0h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(net_http_http2timeTimer_0 ****)(v1 + 16);
  if ( v3 )
  {
    if ( &t == *v3 )
    {
      *v3 = (net_http_http2timeTimer_0 **)&v4;
    }
  }

  if ( !t )
  {
    runtime_panicwrap();
  }

  return t->Timer->C;
}
