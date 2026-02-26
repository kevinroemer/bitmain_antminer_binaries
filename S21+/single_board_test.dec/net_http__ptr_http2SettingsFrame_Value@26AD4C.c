// net/http.(*http2SettingsFrame).Value
retval_26AD4C __gostk net_http__ptr_http2SettingsFrame_Value(net_http_http2SettingsFrame *f, unsigned __int16 id)
{
  int v2; // r10
  int v3; // r1
  net_http_http2SettingsFrame *v4; // r0
  int j; // r1
  interface__0 e; // [sp+4h] [bp-14h]
  net_http_http2Setting v7; // [sp+Ch] [bp-Ch]
  int i; // [sp+14h] [bp-4h]
  retval_26AD4C result; // [sp+24h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = f;
  if ( !f->http2FrameHeader.valid )
  {
    e._type = (internal_abi_Type *)&RTYPE_string;
    e.data = (void *)&sFrameAccessorC;
    runtime_gopanic(e);
  }

  for ( j = 0; j < (int)((unsigned __int64)(2863311531LL * v4->p.len) >> 32) >> 2; j = i + 1 )
  {
    i = j;
    v7 = net_http__ptr_http2SettingsFrame_Setting(v4, j);
    if ( v7.ID == id )
    {
      result.v = v7.Val;
      result.ok = 1;
      return result;
    }

    v4 = f;
  }

  result.v = 0;
  result.ok = 0;
  return result;
}
