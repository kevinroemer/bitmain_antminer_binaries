// net/http.(*http2serverConn).notePanic
void __gostk net_http__ptr_http2serverConn_notePanic(net_http_http2serverConn_0 *sc)
{
  int v1; // r10
  int v2; // r1
  sync_Mutex *v3; // r0
  bool v4; // zf
  interface__0 v5; // [sp+8h] [bp-28h]
  char v6; // [sp+10h] [bp-20h]
  _DWORD v7[2]; // [sp+20h] [bp-10h] BYREF
  sync_Mutex *v8; // [sp+28h] [bp-8h]
  void (**v9)(void); // [sp+2Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v9 = nullptr;
  v3 = net_http_http2testHookOnPanicMu;
  v8 = net_http_http2testHookOnPanicMu;
  if ( net_http_http2testHookOnPanicMu )
  {
    sync__ptr_Mutex_Lock(net_http_http2testHookOnPanicMu);
    v7[0] = net_http__ptr_http2serverConn_notePanic_deferwrap1;
    v7[1] = net_http_http2testHookOnPanicMu;
    v9 = (void (**)(void))v7;
    v3 = v8;
  }

  if ( net_http_http2testHookOnPanic )
  {
    v5 = runtime_gorecover((uintptr)&sc);
    if ( v5._type )
    {
      ((void (__gostk *)(net_http_http2serverConn_0 *))*net_http_http2testHookOnPanic)(sc);
      if ( v6 )
      {
        runtime_gopanic(v5);
        runtime_deferreturn();
        return;
      }

      v4 = v8 == nullptr;
    }
    else
    {
      v4 = v8 == nullptr;
    }
  }
  else
  {
    v4 = v3 == nullptr;
  }

  if ( !v4 )
  {
    (*v9)();
  }
}
