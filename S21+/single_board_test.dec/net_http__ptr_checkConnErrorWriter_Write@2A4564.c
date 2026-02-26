// net/http.(*checkConnErrorWriter).Write
// local variable allocation has failed, the output may be wrong!
retval_2A4564 __gostk net_http__ptr_checkConnErrorWriter_Write(net_http_checkConnErrorWriter_0 *w, _slice_uint8 p)
{
  int v2; // r10
  int v3; // r1
  net_http_checkConnErrorWriter_0 **v4; // r1
  net_http_checkConnErrorWriter_0 v5; // [sp+4h] [bp-1Ch] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(net_http_checkConnErrorWriter_0 ***)(v2 + 16);
  if ( v4 )
  {
    if ( &w == (net_http_checkConnErrorWriter_0 **)*v4 )
    {
      *v4 = &v5;
    }
  }

  if ( !w )
  {
    runtime_panicwrap();
  }

  return net_http_checkConnErrorWriter_Write((net_http_checkConnErrorWriter_0)w->c, p);
}
