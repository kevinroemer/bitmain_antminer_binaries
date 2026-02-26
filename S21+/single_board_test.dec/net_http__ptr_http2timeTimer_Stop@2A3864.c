// net/http.(*http2timeTimer).Stop
bool __gostk net_http__ptr_http2timeTimer_Stop(net_http_http2timeTimer_0 *t)
{
  int v1; // r10
  int v2; // r1
  interface__0 **v3; // r1
  interface__0 e; // [sp+4h] [bp-8h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(interface__0 ***)(v1 + 16);
  if ( v3 )
  {
    if ( &t == (net_http_http2timeTimer_0 **)*v3 )
    {
      *v3 = &e;
    }
  }

  if ( !t->Timer->initTimer )
  {
    e._type = (internal_abi_Type *)&RTYPE_string;
    e.data = &sTimeStopCalled;
    runtime_gopanic(e);
  }

  return time_stopTimer((runtime_timeTimer_0 *)t->Timer);
}
