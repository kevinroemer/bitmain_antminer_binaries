// net/http.onceCloseListener.Accept
retval_2A42EC __gostk net_http_onceCloseListener_Accept()
{
  int v0; // r10
  int v1; // r1
  retval_2A42EC **v2; // r1
  void (*v3)(void); // r0
  void *data; // [sp+4h] [bp-14h] BYREF
  net_Conn_0 v5; // [sp+8h] [bp-10h]
  error_0 v6; // [sp+10h] [bp-8h]
  retval_2A42EC _p0; // [sp+1Ch] [bp+4h] BYREF

  v1 = *(_DWORD *)(v0 + 8);
  v2 = *(retval_2A42EC ***)(v0 + 16);
  if ( v2 )
  {
    if ( &_p0 == *v2 )
    {
      *v2 = (retval_2A42EC *)&data;
    }
  }

  v3 = (void (*)(void))_p0._p0.Listener.tab->Fun[0];
  data = _p0._p0.Listener.data;
  v3();
  _p0._r0 = v5;
  _p0._r1 = v6;
  return _p0;
}
