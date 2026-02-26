// crypto/tls.(*clientHandshakeStateTLS13).checkServerHelloOrHRR
error_0 __gostk crypto_tls__ptr_clientHandshakeStateTLS13_checkServerHelloOrHRR(
        crypto_tls_clientHandshakeStateTLS13 *hs)
{
  crypto_tls_cipherSuiteTLS13_0 **v1; // r8
  int v2; // r10
  int v3; // r1
  crypto_tls_serverHelloMsg *serverHello; // r1
  crypto_tls_Conn_0 *v5; // r3
  crypto_tls_clientHelloMsg *hello; // r2
  crypto_tls_clientHandshakeStateTLS13 *v7; // r0
  crypto_tls_serverHelloMsg *v8; // r1
  crypto_tls_clientHelloMsg *v9; // r2
  uint16 *v10; // r3
  signed __int32 v11; // r2
  int cipherSuite; // r1
  signed __int32 i; // r4
  int v14; // r5
  int j; // r3
  crypto_tls_cipherSuiteTLS13_0 *v16; // r1
  crypto_tls_cipherSuiteTLS13_0 *suite; // r2
  crypto_tls_cipherSuiteTLS13_0 *v18; // r4
  crypto_tls_Conn_0 *array; // [sp+4h] [bp-14h]
  unsigned __int8 err[4]; // [sp+8h] [bp-10h]
  _DWORD *erra; // [sp+8h] [bp-10h]
  _DWORD *errb; // [sp+8h] [bp-10h]
  _DWORD *errc; // [sp+8h] [bp-10h]
  _DWORD *errd; // [sp+8h] [bp-10h]
  _DWORD *erre; // [sp+8h] [bp-10h]
  _DWORD *errf; // [sp+8h] [bp-10h]
  _DWORD *errg; // [sp+8h] [bp-10h]
  _DWORD *errh; // [sp+8h] [bp-10h]
  signed __int32 len; // [sp+Ch] [bp-Ch]
  char v30; // [sp+10h] [bp-8h]
  crypto_tls_Conn_0 *c; // [sp+14h] [bp-4h]
  error_0 result; // [sp+20h] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  serverHello = hs->serverHello;
  v5 = hs->c;
  if ( !serverHello->supportedVersion )
  {
    crypto_tls__ptr_Conn_sendAlert(hs->c, 109u);
    errf = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    errf[1] = 59;
    *errf = "tls: server selected TLS 1.3 using the legacy version field";
    result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result.data = errf;
    return result;
  }

  if ( serverHello->supportedVersion != 772 )
  {
    crypto_tls__ptr_Conn_sendAlert(hs->c, 47u);
    erre = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    erre[1] = 65;
    *erre = "tls: server selected an invalid version after a HelloRetryRequest";
    result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result.data = erre;
    return result;
  }

  if ( serverHello->vers != 771 )
  {
    crypto_tls__ptr_Conn_sendAlert(hs->c, 47u);
    errd = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    errd[1] = 44;
    *errd = "tls: server sent an incorrect legacy version";
    result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result.data = errd;
    return result;
  }

  if ( serverHello->ocspStapling
    || serverHello->ticketSupported
    || serverHello->extendedMasterSecret
    || serverHello->secureRenegotiationSupported
    || serverHello->secureRenegotiation.len
    || serverHello->alpnProtocol.len
    || serverHello->scts.len )
  {
    crypto_tls__ptr_Conn_sendAlert(hs->c, 110u);
    errc = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    errc[1] = 61;
    *errc = "tls: server sent a ServerHello extension forbidden in TLS 1.3";
    result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result.data = errc;
    return result;
  }

  hello = hs->hello;
  if ( hello->sessionId.len != serverHello->sessionId.len )
  {
LABEL_x1FEA4:
    crypto_tls__ptr_Conn_sendAlert(v5, 47u);
    errb = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    errb[1] = 46;
    *errb = "tls: server did not echo the legacy session ID";
    result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result.data = errb;
    return result;
  }

  c = hs->c;
  array = (crypto_tls_Conn_0 *)hello->sessionId.array;
  *(_DWORD *)err = serverHello->sessionId.array;
  len = hello->sessionId.len;
  runtime_memequal();
  if ( !v30 )
  {
    v5 = c;
    goto LABEL_x1FEA4;
  }

  v7 = hs;
  v8 = hs->serverHello;
  if ( v8->compressionMethod )
  {
    crypto_tls__ptr_Conn_sendAlert(c, 47u);
    erra = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    erra[1] = 51;
    *erra = "tls: server selected unsupported compression format";
    result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result.data = erra;
  }
  else
  {
    v9 = hs->hello;
    v10 = v9->cipherSuites.array;
    v11 = v9->cipherSuites.len;
    cipherSuite = v8->cipherSuite;
    for ( i = 0; ; ++i )
    {
      if ( i >= v11 )
      {
        v16 = nullptr;
        goto LABEL_x20028;
      }

      v14 = v10[i];
      if ( cipherSuite == v14 )
      {
        break;
      }
    }

    for ( j = 0; j < crypto_tls_cipherSuitesTLS13.len; ++j )
    {
      v18 = crypto_tls_cipherSuitesTLS13.array[j];
      if ( v18->id == v14 )
      {
        goto LABEL_x20134;
      }
    }

    v18 = nullptr;

LABEL_x20134:
    v16 = v18;

LABEL_x20028:
    suite = hs->suite;
    if ( !suite || v16 == suite )
    {
      if ( v16 )
      {
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v1 = v16;
          v1[1] = v7->suite;
        }

        v7->suite = v16;
        c->cipherSuite = v16->id;
        result.tab = nullptr;
        result.data = nullptr;
      }
      else
      {
        crypto_tls__ptr_Conn_sendAlert(c, 47u);
        errh = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        errh[1] = 46;
        *errh = "tls: server chose an unconfigured cipher suite";
        result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        result.data = errh;
      }
    }
    else
    {
      crypto_tls__ptr_Conn_sendAlert(c, 47u);
      errg = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      errg[1] = 58;
      *errg = "tls: server changed cipher suite after a HelloRetryRequest";
      result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      result.data = errg;
    }
  }

  return result;
}
