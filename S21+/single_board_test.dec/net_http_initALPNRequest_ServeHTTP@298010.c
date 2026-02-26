// net/http.initALPNRequest.ServeHTTP
void __gostk net_http_initALPNRequest_ServeHTTP(
        net_http_initALPNRequest_0 h,
        net_http_ResponseWriter_0 rw,
        net_http_Request_0 *req)
{
  _DWORD *v3; // r8
  int v4; // r10
  int v5; // r1
  net_http_Request_0 *v6; // r0
  crypto_tls_ConnectionState *p_crypto_tls_ConnectionState; // r1
  net_http_Request_0 *v8; // r0
  crypto_tls_ConnectionState_0 *TLS; // r2
  char Version; // t1
  void *data; // r1
  int v12; // r1
  int v13; // r1
  net_http_Request_0 *v14; // r2
  crypto_tls_ConnectionState_0 dst; // [sp+8h] [bp-CCh]
  _BYTE v16[100]; // [sp+6Ch] [bp-68h] BYREF
  crypto_tls_ConnectionState_0 *v17; // [sp+D0h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  v6 = req;
  if ( !req->TLS )
  {
    p_crypto_tls_ConnectionState = (crypto_tls_ConnectionState *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_ConnectionState);
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v3 = p_crypto_tls_ConnectionState;
      v8 = req;
      v3[1] = req->TLS;
    }
    else
    {
      v8 = req;
    }

    v8->TLS = (crypto_tls_ConnectionState_0 *)p_crypto_tls_ConnectionState;
    dst = crypto_tls__ptr_Conn_ConnectionState(h.c);
    ((void (*)(void))loc_8F00C)();
    TLS = req->TLS;
    Version = TLS->Version;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v17 = req->TLS;
      runtime_wbMove((internal_abi_Type *)&RTYPE_crypto_tls_ConnectionState, TLS, v16);
    }

    ((void (*)(void))loc_8F00C)();
    v6 = req;
  }

  if ( !v6->Body.tab )
  {
    v6->Body.tab = (internal_abi_ITab *)go_itab_net_http_noBody_comma_io_ReadCloser;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      data = v6->Body.data;
      runtime_gcWriteBarrier1();
      *v3 = v12;
    }

    v6->Body.data = &internal_godebug_stderr;
  }

  if ( !v6->RemoteAddr.len )
  {
    *(_DWORD *)&dst.Version = ((int (__gostk *)(void *))h.c->conn.tab[1].Hash)(h.c->conn.data);
    v13 = (*(int (__gostk **)(_DWORD))(*(_DWORD *)&dst.Version + 16))(*(_DWORD *)&dst.CipherSuite);
    v14 = req;
    req->RemoteAddr.len = *(_DWORD *)&dst.CipherSuite;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v3 = v13;
      v3[1] = v14->RemoteAddr.str;
    }

    v14->RemoteAddr.str = (uint8 *)v13;
    v6 = v14;
  }

  net_http_serverHandler_ServeHTTP(h.h, rw, v6);
}
