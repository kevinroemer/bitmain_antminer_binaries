// crypto/tls.(*Conn).handleRenegotiation
error_0 __gostk crypto_tls__ptr_Conn_handleRenegotiation(crypto_tls_Conn_0 *c)
{
  void **v1; // r8
  int v2; // r10
  int v3; // r1
  int Renegotiation; // r1
  error_0 v5; // r0
  crypto_tls_Conn_0 *v6; // r2
  string format; // [sp+4h] [bp-4Ch]
  string format_4; // [sp+8h] [bp-48h]
  _DWORD *format_4a; // [sp+8h] [bp-48h]
  _DWORD *format_4b; // [sp+8h] [bp-48h]
  _slice_interface__0 v11; // [sp+Ch] [bp-44h]
  retval_211910 Handshake; // [sp+10h] [bp-40h]
  _DWORD v13[2]; // [sp+34h] [bp-1Ch] BYREF
  interface__0 r0; // [sp+3Ch] [bp-14h] BYREF
  RTYPE *v15; // [sp+44h] [bp-Ch]
  int v16; // [sp+48h] [bp-8h]
  void (**v17)(void); // [sp+4Ch] [bp-4h]
  error_0 result; // [sp+58h] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  v17 = nullptr;
  if ( c->vers == 772 )
  {
    format_4b = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    format_4b[1] = 45;
    *format_4b = "tls: internal error: unexpected renegotiation";
    result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result.data = format_4b;
  }
  else
  {
    Handshake = crypto_tls__ptr_Conn_readHandshake(c, 0);
    if ( Handshake._r1.tab )
    {
      return Handshake._r1;
    }
    else
    {
      if ( Handshake._r0._type != &RTYPE__ptr_crypto_tls_helloRequestMsg )
      {
        crypto_tls__ptr_Conn_sendAlert(c, 10u);
        r0 = Handshake._r0;
        v15 = &RTYPE__ptr_crypto_tls_helloRequestMsg;
        v16 = 0;
        format.str = (uint8 *)"tls: received unexpected handshake message of type %T when waiting for %T";
        format.len = 73;
        v11.array = &r0;
        *(_QWORD *)&v11.len = 8589934594LL;
        return fmt_Errorf(format, v11);
      }

      if ( !c->isClient )
      {
        return crypto_tls__ptr_Conn_sendAlert(c, 100u);
      }

      Renegotiation = c->config->Renegotiation;
      switch ( Renegotiation )
      {
        case 0:
          return crypto_tls__ptr_Conn_sendAlert(c, 100u);

        case 1:
          if ( c->handshakes > 1 )
          {
            return crypto_tls__ptr_Conn_sendAlert(c, 100u);
          }

          break;

        case 2:
          break;

        default:
          crypto_tls__ptr_Conn_sendAlert(c, 80u);
          format_4a = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
          format_4a[1] = 32;
          *format_4a = "tls: unknown Renegotiation value";
          result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
          result.data = format_4a;
          return result;
      }

      sync__ptr_Mutex_Lock(&c->handshakeMutex);
      v13[0] = crypto_tls__ptr_Conn_handleRenegotiation_deferwrap1;
      v13[1] = &c->handshakeMutex;
      v17 = (void (**)(void))v13;
      sync_atomic_StoreUint32();
      format_4.str = (uint8 *)go_itab_context_backgroundCtx_comma_context_Context;
      format_4.len = (__int32)&internal_godebug_stderr;
      v5 = crypto_tls__ptr_Conn_clientHandshake(c, (context_Context_0)format_4);
      v6 = c;
      c->handshakeErr.tab = v5.tab;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v1 = v5.data;
        v1[1] = v6->handshakeErr.data;
      }

      v6->handshakeErr.data = v5.data;
      if ( !v5.tab )
      {
        ++v6->handshakes;
      }

      result = v6->handshakeErr;
      (*v17)();
    }
  }

  return result;
}
