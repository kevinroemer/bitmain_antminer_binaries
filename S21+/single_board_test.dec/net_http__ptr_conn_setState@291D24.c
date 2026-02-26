// net/http.(*conn).setState
void __gostk net_http__ptr_conn_setState(net_http_conn_0 *c, net_Conn_0 nc, int state, bool runHook)
{
  int v4; // r10
  int v5; // r1
  net_http_Server_0 *server; // r1
  unsigned int v7; // r2
  int v8; // r0
  funcnet_Conn_comma_net_http_ConnState ConnState; // r7
  interface__0 s; // [sp+4h] [bp-40h]
  __int64 v11; // [sp+18h] [bp-2Ch] BYREF
  net_http_Server_0 *srv; // [sp+2Ch] [bp-18h]
  _BYTE v13[20]; // [sp+30h] [bp-14h] BYREF

  v5 = *(_DWORD *)(v4 + 8);
  server = c->server;
  srv = c->server;
  v7 = state;
  if ( state )
  {
    if ( (unsigned int)(state - 3) <= 1 )
    {
      net_http__ptr_Server_trackConn(server, c, 0);
      v7 = state;
    }
  }
  else
  {
    net_http__ptr_Server_trackConn(server, c, 1);
    v7 = 0;
  }

  if ( v7 > 255 )
  {
    s._type = (internal_abi_Type *)&RTYPE_string;
    s.data = &sInternalError_0;
    runtime_gopanic(s);
  }

  time_Now();
  v8 = ((int (*)(void))loc_8F0AC)();
  ((void (__fastcall *)(int, _BYTE *, __int64 *))loc_8F0AC)(v8, v13, &v11);
  sync_atomic_StoreUint64();
  if ( runHook )
  {
    ConnState = srv->ConnState;
    if ( ConnState )
    {
      ((void (__gostk *)(internal_abi_ITab *, void *, int))*ConnState)(nc.tab, nc.data, state);
    }
  }
}
