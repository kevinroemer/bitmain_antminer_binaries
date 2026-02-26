// net/http.(*Dir).Open
retval_2A2794 __gostk net_http__ptr_Dir_Open(net_http_Dir *d, string name)
{
  int v2; // r10
  int v3; // r1
  net_http_Dir **v4; // r1
  __int32 len; // r0
  net_http_Dir v6; // [sp+4h] [bp-20h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(net_http_Dir ***)(v2 + 16);
  if ( v4 )
  {
    if ( &d == (net_http_Dir **)*v4 )
    {
      *v4 = &v6;
    }
  }

  if ( !d )
  {
    runtime_panicwrap();
  }

  len = d->len;
  v6.str = d->str;
  v6.len = len;
  return net_http_Dir_Open(v6, name);
}
