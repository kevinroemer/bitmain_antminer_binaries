// crypto/tls.(*Conn).sendAlertLocked
error_0 __gostk crypto_tls__ptr_Conn_sendAlertLocked(crypto_tls_Conn_0 *c, unsigned __int8 err)
{
  net_OpError **v2; // r8
  int v3; // r10
  int v4; // r1
  crypto_tls_Conn_0 *v5; // r1
  net_OpError *v6; // r0
  crypto_tls_permanentError *p_crypto_tls_permanentError; // r0
  net_OpError *v8; // r1
  crypto_tls_Conn_0 *v9; // r2
  crypto_tls_Conn_0 *v10; // r1
  net_OpError *v11; // r0
  crypto_tls_permanentError *v12; // r0
  net_OpError *v13; // r1
  crypto_tls_Conn_0 *v14; // r2
  _slice_uint8 datab; // [sp+Ch] [bp-24h]
  internal_abi_ITab *data; // [sp+Ch] [bp-24h]
  internal_abi_ITab *dataa; // [sp+Ch] [bp-24h]
  error_0 r1; // [sp+1Ch] [bp-14h]
  net_OpError *p_net_OpError; // [sp+2Ch] [bp-4h]
  net_OpError *v20; // [sp+2Ch] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( c->quic )
  {
    v20 = (net_OpError *)runtime_newobject((internal_abi_Type *)&RTYPE_net_OpError);
    v20->Op.len = 11;
    v20->Op.str = (uint8 *)"local error";
    v20->Err.tab = "`]-";
    v20->Err.data = &runtime_staticuint64s[err];
    dataa = runtime_typeAssert(&crypto_tls__typeAssert_40, &RTYPE__ptr_net_OpError);
    if ( dataa )
    {
      v12 = (crypto_tls_permanentError *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_permanentError);
      v12->err.tab = dataa;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier3();
        v13 = v20;
        *v2 = v20;
        v2[1] = (net_OpError *)v12;
        v14 = c;
        v2[2] = (net_OpError *)c->out.err.data;
      }
      else
      {
        v13 = v20;
        v14 = c;
      }

      v12->err.data = v13;
      v14->out.err.tab = (internal_abi_ITab *)"`]-";
      v14->out.err.data = v12;
      v10 = v14;
    }
    else
    {
      v10 = c;
      c->out.err.tab = (internal_abi_ITab *)"`]-";
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v11 = v20;
        *v2 = v20;
        v2[1] = (net_OpError *)v10->out.err.data;
      }
      else
      {
        v11 = v20;
      }

      v10->out.err.data = v11;
    }

    return v10->out.err;
  }
  else
  {
    if ( err && err != 100 )
    {
      c->tmp[0] = 2;
    }
    else
    {
      c->tmp[0] = 1;
    }

    c->tmp[1] = err;
    datab.array = c->tmp;
    *(_QWORD *)&datab.len = 68719476738LL;
    r1 = crypto_tls__ptr_Conn_writeRecordLocked(c, 21u, datab)._r1;
    if ( err )
    {
      p_net_OpError = (net_OpError *)runtime_newobject((internal_abi_Type *)&RTYPE_net_OpError);
      p_net_OpError->Op.len = 11;
      p_net_OpError->Op.str = (uint8 *)"local error";
      p_net_OpError->Err.tab = "`]-";
      p_net_OpError->Err.data = &runtime_staticuint64s[err];
      data = runtime_typeAssert(&crypto_tls__typeAssert_41, &RTYPE__ptr_net_OpError);
      if ( data )
      {
        p_crypto_tls_permanentError = (crypto_tls_permanentError *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_permanentError);
        p_crypto_tls_permanentError->err.tab = data;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier3();
          v8 = p_net_OpError;
          *v2 = p_net_OpError;
          v2[1] = (net_OpError *)p_crypto_tls_permanentError;
          v9 = c;
          v2[2] = (net_OpError *)c->out.err.data;
        }
        else
        {
          v8 = p_net_OpError;
          v9 = c;
        }

        p_crypto_tls_permanentError->err.data = v8;
        v9->out.err.tab = (internal_abi_ITab *)"`]-";
        v9->out.err.data = p_crypto_tls_permanentError;
        v5 = v9;
      }
      else
      {
        v5 = c;
        c->out.err.tab = (internal_abi_ITab *)"`]-";
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          v6 = p_net_OpError;
          *v2 = p_net_OpError;
          v2[1] = (net_OpError *)v5->out.err.data;
        }
        else
        {
          v6 = p_net_OpError;
        }

        v5->out.err.data = v6;
      }

      return v5->out.err;
    }
    else
    {
      return r1;
    }
  }
}
