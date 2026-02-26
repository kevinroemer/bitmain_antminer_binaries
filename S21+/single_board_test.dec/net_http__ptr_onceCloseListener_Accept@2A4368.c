// net/http.(*onceCloseListener).Accept
retval_2A4368 __gostk net_http__ptr_onceCloseListener_Accept()
{
  int v0; // r10
  int v1; // r1
  retval_2A4368 **v2; // r1
  void (*v3)(void); // r1
  void *data; // [sp+4h] [bp-14h] BYREF
  net_Conn_0 v5; // [sp+8h] [bp-10h]
  error_0 v6; // [sp+10h] [bp-8h]
  retval_2A4368 result; // [sp+1Ch] [bp+4h] BYREF

  v1 = *(_DWORD *)(v0 + 8);
  v2 = *(retval_2A4368 ***)(v0 + 16);
  if ( v2 )
  {
    if ( &result == *v2 )
    {
      *v2 = (retval_2A4368 *)&data;
    }
  }

  v3 = (void (*)(void))result._p0->Listener.tab->Fun[0];
  data = result._p0->Listener.data;
  v3();
  result._r0 = v5;
  result._r1 = v6;
  return result;
}
