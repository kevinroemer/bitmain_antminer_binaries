// net/http.(*Server).onceSetNextProtoDefaults
void __gostk net_http__ptr_Server_onceSetNextProtoDefaults(net_http_Server_0 *srv)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  void *data; // r1
  net_http_Server_0 *v5; // r2
  string v6; // [sp+8h] [bp-Ch]
  net_http_http2Server *p_net_http_http2Server; // [sp+8h] [bp-Ch]
  error_0 v8; // [sp+Ch] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( !net_http_omitBundledHTTP2 )
  {
    v6 = internal_godebug__ptr_Setting_Value(net_http_http2server);
    if ( v6.len == 1 && *v6.str == 48 )
    {
      internal_godebug__ptr_Setting_IncNonDefault(net_http_http2server);
    }

    else if ( !srv->TLSNextProto )
    {
      p_net_http_http2Server = (net_http_http2Server *)runtime_newobject((internal_abi_Type *)&RTYPE_net_http_http2Server);
      v8 = net_http_http2ConfigureServer(srv, (net_http_http2Server_0 *)p_net_http_http2Server);
      data = v8.data;
      v5 = srv;
      srv->nextProtoErr.tab = v8.tab;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v1 = data;
        v1[1] = v5->nextProtoErr.data;
      }

      v5->nextProtoErr.data = data;
    }
  }
}
