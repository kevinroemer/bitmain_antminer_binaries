// net/http.(*http2timeTimer).Reset
bool __gostk net_http__ptr_http2timeTimer_Reset(net_http_http2timeTimer_0 *t, __int64 d)
{
  int v2; // r10
  int v3; // r1
  time_Timer_0 ***v4; // r1
  time_Timer_0 *v5; // [sp+4h] [bp-10h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(time_Timer_0 ****)(v2 + 16);
  if ( v4 )
  {
    if ( &t == (net_http_http2timeTimer_0 **)*v4 )
    {
      *v4 = &v5;
    }
  }

  return time__ptr_Timer_Reset(t->Timer, d);
}
