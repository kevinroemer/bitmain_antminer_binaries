// net/url.(*EscapeError).Error
string __gostk net_url__ptr_EscapeError_Error(net_url_EscapeError *e)
{
  int v1; // r10
  int v2; // r1
  net_url_EscapeError **v3; // r1
  __int32 len; // r0
  net_url_EscapeError v5; // [sp+4h] [bp-10h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(net_url_EscapeError ***)(v1 + 16);
  if ( v3 )
  {
    if ( &e == (net_url_EscapeError **)*v3 )
    {
      *v3 = &v5;
    }
  }

  if ( !e )
  {
    runtime_panicwrap();
  }

  len = e->len;
  v5.str = e->str;
  v5.len = len;
  return net_url_EscapeError_Error(v5);
}
