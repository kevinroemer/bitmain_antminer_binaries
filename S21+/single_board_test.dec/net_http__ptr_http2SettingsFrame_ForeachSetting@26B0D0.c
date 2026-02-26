// net/http.(*http2SettingsFrame).ForeachSetting
error_0 __gostk net_http__ptr_http2SettingsFrame_ForeachSetting(
        net_http_http2SettingsFrame *f,
        funcnet_http_http2Setting_error fn)
{
  int v2; // r10
  int v3; // r1
  net_http_http2SettingsFrame *v4; // r0
  int v5; // r1
  int e; // [sp+4h] [bp-14h]
  interface__0 ea; // [sp+4h] [bp-14h]
  net_http_http2Setting v8; // [sp+Ch] [bp-Ch]
  int i; // [sp+14h] [bp-4h]
  error_0 result; // [sp+24h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = f;
  if ( !f->http2FrameHeader.valid )
  {
    ea._type = (internal_abi_Type *)&RTYPE_string;
    ea.data = (void *)&sFrameAccessorC;
    runtime_gopanic(ea);
  }

  v5 = 0;
  while ( v5 < (int)((unsigned __int64)(2863311531LL * v4->p.len) >> 32) >> 2 )
  {
    i = v5;
    v8 = net_http__ptr_http2SettingsFrame_Setting(v4, v5);
    LOWORD(e) = v8.ID;
    *(_DWORD *)&v8.ID = ((int (__gostk *)(int, uint32))*fn)(e, v8.Val);
    if ( *(_DWORD *)&v8.ID )
    {
      return (error_0)v8;
    }

    v5 = i + 1;
    v4 = f;
  }

  result.tab = nullptr;
  result.data = nullptr;
  return result;
}
