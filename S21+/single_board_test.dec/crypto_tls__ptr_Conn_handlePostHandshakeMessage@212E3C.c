// crypto/tls.(*Conn).handlePostHandshakeMessage
error_0 __gostk crypto_tls__ptr_Conn_handlePostHandshakeMessage(crypto_tls_Conn_0 *c)
{
  errors_errorString **v1; // r8
  int v2; // r10
  int v3; // r1
  int v4; // r3
  uint32 Hash; // r3
  crypto_tls_Conn_0 *v6; // r1
  errors_errorString *v7; // r0
  crypto_tls_permanentError *p_crypto_tls_permanentError; // r0
  errors_errorString *v9; // r1
  crypto_tls_Conn_0 *v10; // r2
  string format; // [sp+4h] [bp-34h]
  _slice_interface__0 v12; // [sp+Ch] [bp-2Ch]
  internal_abi_ITab *v13; // [sp+Ch] [bp-2Ch]
  retval_211910 Handshake; // [sp+10h] [bp-28h]
  errors_errorString *p_errors_errorString; // [sp+2Ch] [bp-Ch]
  _DWORD v16[2]; // [sp+30h] [bp-8h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  if ( c->vers != 772 )
  {
    return crypto_tls__ptr_Conn_handleRenegotiation(c);
  }

  Handshake = crypto_tls__ptr_Conn_readHandshake(c, 0);
  if ( Handshake._r1.tab )
  {
    return Handshake._r1;
  }

  v4 = c->retryCount + 1;
  c->retryCount = v4;
  if ( v4 > 16 )
  {
    crypto_tls__ptr_Conn_sendAlert(c, 10u);
    p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    p_errors_errorString->s.len = 35;
    p_errors_errorString->s.str = (uint8 *)"tls: too many non-advancing records";
    v13 = runtime_typeAssert(&crypto_tls__typeAssert_48, &RTYPE__ptr_errors_errorString);
    if ( v13 )
    {
      p_crypto_tls_permanentError = (crypto_tls_permanentError *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_permanentError);
      p_crypto_tls_permanentError->err.tab = v13;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier3();
        v9 = p_errors_errorString;
        *v1 = p_errors_errorString;
        v1[1] = (errors_errorString *)p_crypto_tls_permanentError;
        v10 = c;
        v1[2] = (errors_errorString *)c->in.err.data;
      }
      else
      {
        v9 = p_errors_errorString;
        v10 = c;
      }

      p_crypto_tls_permanentError->err.data = v9;
      v10->in.err.tab = (internal_abi_ITab *)"`]-";
      v10->in.err.data = p_crypto_tls_permanentError;
      v6 = v10;
    }
    else
    {
      v6 = c;
      c->in.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v7 = p_errors_errorString;
        *v1 = p_errors_errorString;
        v1[1] = (errors_errorString *)v6->in.err.data;
      }
      else
      {
        v7 = p_errors_errorString;
      }

      v6->in.err.data = v7;
    }

    return v6->in.err;
  }
  else
  {
    if ( Handshake._r0._type )
    {
      Hash = Handshake._r0._type->Hash;
      if ( Hash == 1702878918 )
      {
        if ( Handshake._r0._type == &RTYPE__ptr_crypto_tls_keyUpdateMsg )
        {
          return crypto_tls__ptr_Conn_handleKeyUpdate(c, (crypto_tls_keyUpdateMsg *)Handshake._r0.data);
        }
      }

      else if ( Hash == -2100456983 && Handshake._r0._type == &RTYPE__ptr_crypto_tls_newSessionTicketMsgTLS13 )
      {
        return crypto_tls__ptr_Conn_handleNewSessionTicket(c, (crypto_tls_newSessionTicketMsgTLS13 *)Handshake._r0.data);
      }
    }

    crypto_tls__ptr_Conn_sendAlert(c, 10u);
    v16[0] = Handshake._r0._type;
    v16[1] = Handshake._r0.data;
    format.str = (uint8 *)"tls: received unexpected handshake message of type %T";
    format.len = 53;
    v12.array = (interface__0 *)v16;
    *(_QWORD *)&v12.len = 4294967297LL;
    return fmt_Errorf(format, v12);
  }
}
