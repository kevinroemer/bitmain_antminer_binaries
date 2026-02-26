// crypto/tls.(*Conn).retryReadRecord
error_0 __gostk crypto_tls__ptr_Conn_retryReadRecord(crypto_tls_Conn_0 *c, bool expectChangeCipherSpec)
{
  errors_errorString **v2; // r8
  int v3; // r10
  int v4; // r1
  int v5; // r1
  crypto_tls_Conn_0 *v6; // r1
  errors_errorString *v7; // r0
  crypto_tls_permanentError *p_crypto_tls_permanentError; // r0
  errors_errorString *v9; // r1
  crypto_tls_Conn_0 *v10; // r2
  internal_abi_ITab *v11; // [sp+Ch] [bp-10h]
  errors_errorString *p_errors_errorString; // [sp+18h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = c->retryCount + 1;
  c->retryCount = v5;
  if ( v5 <= 16 )
  {
    return crypto_tls__ptr_Conn_readRecordOrCCS(c, expectChangeCipherSpec);
  }

  crypto_tls__ptr_Conn_sendAlert(c, 10u);
  p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
  p_errors_errorString->s.len = 29;
  p_errors_errorString->s.str = (uint8 *)"tls: too many ignored records";
  v11 = runtime_typeAssert(&crypto_tls__typeAssert_39, &RTYPE__ptr_errors_errorString);
  if ( v11 )
  {
    p_crypto_tls_permanentError = (crypto_tls_permanentError *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_permanentError);
    p_crypto_tls_permanentError->err.tab = v11;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier3();
      v9 = p_errors_errorString;
      *v2 = p_errors_errorString;
      v2[1] = (errors_errorString *)p_crypto_tls_permanentError;
      v10 = c;
      v2[2] = (errors_errorString *)c->in.err.data;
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
      *v2 = p_errors_errorString;
      v2[1] = (errors_errorString *)v6->in.err.data;
    }
    else
    {
      v7 = p_errors_errorString;
    }

    v6->in.err.data = v7;
  }

  return v6->in.err;
}
