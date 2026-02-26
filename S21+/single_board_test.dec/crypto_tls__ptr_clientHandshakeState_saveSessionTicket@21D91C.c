// crypto/tls.(*clientHandshakeState).saveSessionTicket
error_0 __gostk crypto_tls__ptr_clientHandshakeState_saveSessionTicket(crypto_tls_clientHandshakeState_0 *hs)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  crypto_tls_SessionState_0 *v4; // r0
  crypto_tls_clientHandshakeState_0 *v5; // r1
  signed __int32 cap; // r3
  uint8 *array; // r4
  signed __int32 len; // r2
  signed __int32 v9; // r3
  uint8 *v10; // r1
  crypto_tls_ClientSessionState *p_crypto_tls_ClientSessionState; // r1
  crypto_tls_SessionState *v12; // r0
  string v13; // [sp+8h] [bp-1Ch]
  crypto_tls_SessionState_0 *session; // [sp+18h] [bp-Ch]
  crypto_tls_Conn_0 *c; // [sp+20h] [bp-4h]
  error_0 result; // [sp+2Ch] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( hs->ticket.array )
  {
    c = hs->c;
    v13 = crypto_tls__ptr_Conn_clientSessionCacheKey(hs->c);
    if ( v13.len )
    {
      v4 = crypto_tls__ptr_Conn_sessionState(c);
      v5 = hs;
      cap = hs->masterSecret.cap;
      array = hs->masterSecret.array;
      v4->secret.len = hs->masterSecret.len;
      v4->secret.cap = cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v1 = array;
        v1[1] = v4->secret.array;
      }

      v4->secret.array = array;
      len = v5->ticket.len;
      v9 = v5->ticket.cap;
      v10 = v5->ticket.array;
      v4->ticket.len = len;
      v4->ticket.cap = v9;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v1 = v10;
        v1[1] = v4->ticket.array;
      }

      session = v4;
      v4->ticket.array = v10;
      p_crypto_tls_ClientSessionState = (crypto_tls_ClientSessionState *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_ClientSessionState);
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        v12 = (crypto_tls_SessionState *)session;
        *v1 = session;
      }
      else
      {
        v12 = (crypto_tls_SessionState *)session;
      }

      p_crypto_tls_ClientSessionState->session = v12;
      ((void (__gostk *)(void *, uint8 *, __int32, crypto_tls_ClientSessionState *))c->config->ClientSessionCache.tab[1].Inter)(
        c->config->ClientSessionCache.data,
        v13.str,
        v13.len,
        p_crypto_tls_ClientSessionState);
      result.tab = nullptr;
      result.data = nullptr;
    }
    else
    {
      result.tab = nullptr;
      result.data = nullptr;
    }
  }
  else
  {
    result.tab = nullptr;
    result.data = nullptr;
  }

  return result;
}
