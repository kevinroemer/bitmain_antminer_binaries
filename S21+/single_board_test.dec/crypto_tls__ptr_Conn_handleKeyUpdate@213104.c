// crypto/tls.(*Conn).handleKeyUpdate
// local variable allocation has failed, the output may be wrong!
error_0 __gostk crypto_tls__ptr_Conn_handleKeyUpdate(crypto_tls_Conn_0 *c, crypto_tls_keyUpdateMsg *keyUpdate)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  int i; // r7
  crypto_tls_Conn_0 *v6; // r1
  void *v7; // r0
  crypto_tls_permanentError *p_crypto_tls_permanentError; // r0
  void *v9; // r1
  crypto_tls_Conn_0 *v10; // r2
  crypto_tls_cipherSuiteTLS13_0 *v11; // r8
  uint8 *array; // r0
  signed __int32 len; // r1
  signed __int32 cap; // r2
  char v15; // r0
  signed __int32 v16; // r1
  internal_abi_ITab *v17; // r0
  void *v18; // r1
  crypto_tls_Conn_0 *v19; // r0
  crypto_tls_permanentError *v20; // r0
  void *v21; // r1
  crypto_tls_Conn_0 *v22; // r2
  unsigned __int64 v23; // r0
  internal_abi_ITab *v24; // r2
  crypto_tls_Conn_0 *v25; // r2
  _DWORD *trafficSecreta; // [sp+8h] [bp-50h]
  _slice_uint8 trafficSecretb; // [sp+8h] [bp-50h]
  retval_234FE0 trafficSecret; // [sp+8h] [bp-50h]
  internal_abi_ITab *trafficSecret_4; // [sp+Ch] [bp-4Ch]
  unsigned __int64 trafficSecret_4a; // [sp+Ch] [bp-4Ch]
  error_0 secret_8; // [sp+1Ch] [bp-3Ch]
  crypto_tls_keyUpdateMsg m; // [sp+27h] [bp-31h] BYREF
  internal_abi_ITab *tab; // [sp+28h] [bp-30h]
  internal_abi_ITab *v34; // [sp+2Ch] [bp-2Ch]
  crypto_tls_cipherSuiteTLS13_0 *cipherSuite; // [sp+30h] [bp-28h]
  void *data; // [sp+34h] [bp-24h]
  unsigned int v37; // [sp+38h] [bp-20h]
  crypto_tls_halfConn_1 *p_out; // [sp+3Ch] [bp-1Ch]
  crypto_tls_halfConn_1 *hc; // [sp+40h] [bp-18h]
  internal_abi_ITab *v40; // [sp+44h] [bp-14h]
  _DWORD *v41; // [sp+48h] [bp-10h]
  _DWORD v42[2]; // [sp+4Ch] [bp-Ch] BYREF
  void (**v43)(void); // [sp+54h] [bp-4h]
  error_0 result; // [sp+64h] [bp+Ch]
  _slice_uint8 trafficSecret_8; // 0:^10.12
  _slice_uint8 trafficSecret_8a; // 0:^10.12

  v4 = *(_DWORD *)(v3 + 8);
  v43 = nullptr;
  if ( c->quic )
  {
    crypto_tls__ptr_Conn_sendAlert(c, 10u);
    trafficSecreta = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    v41 = trafficSecreta;
    trafficSecreta[1] = 43;
    *trafficSecreta = "tls: received unexpected key update message";
    trafficSecret_4 = runtime_typeAssert(&crypto_tls__typeAssert_49, &RTYPE__ptr_errors_errorString);
    if ( trafficSecret_4 )
    {
      v40 = trafficSecret_4;
      p_crypto_tls_permanentError = (crypto_tls_permanentError *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_permanentError);
      p_crypto_tls_permanentError->err.tab = trafficSecret_4;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier3();
        v9 = v41;
        *v2 = v41;
        v2[1] = p_crypto_tls_permanentError;
        v10 = c;
        v2[2] = c->in.err.data;
      }
      else
      {
        v9 = v41;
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
        v7 = v41;
        *v2 = v41;
        v2[1] = v6->in.err.data;
      }
      else
      {
        v7 = v41;
      }

      v6->in.err.data = v7;
    }

    return v6->in.err;
  }
  else
  {
    for ( i = 0; i < crypto_tls_cipherSuitesTLS13.len; ++i )
    {
      v11 = crypto_tls_cipherSuitesTLS13.array[i];
      if ( v11->id == c->cipherSuite )
      {
        goto LABEL_x2A0;
      }
    }

    v11 = nullptr;

LABEL_x2A0:
    if ( v11 )
    {
      cipherSuite = v11;
      array = c->in.trafficSecret.array;
      len = c->in.trafficSecret.len;
      cap = c->in.trafficSecret.cap;
      hc = &c->in;
      trafficSecretb.array = array;
      *(_QWORD *)&trafficSecretb.len = __PAIR64__(cap, len);
      trafficSecret_8 = crypto_tls__ptr_cipherSuiteTLS13_nextTrafficSecret(v11, trafficSecretb);
      crypto_tls__ptr_halfConn_setTrafficSecret(&c->in, v11, 0, trafficSecret_8);
      if ( !keyUpdate->updateRequested )
      {
        v15 = 0;
        goto LABEL_x510;
      }

      p_out = &c->out;
      sync__ptr_Mutex_Lock(&c->out.Mutex);
      v42[0] = crypto_tls__ptr_Conn_handleKeyUpdate_deferwrap1;
      v42[1] = &c->out;
      v43 = (void (**)(void))v42;
      m.updateRequested = 0;
      trafficSecret = crypto_tls__ptr_keyUpdateMsg_marshal(&m);
      if ( trafficSecret._r1.tab )
      {
        (*v43)();
        return trafficSecret._r1;
      }

      v16 = trafficSecret._r0.len;
      trafficSecret._r0.len = (signed __int32)trafficSecret._r0.array;
      *(_QWORD *)&trafficSecret._r0.cap = __PAIR64__(trafficSecret._r0.cap, v16);
      secret_8 = crypto_tls__ptr_Conn_writeRecordLocked(c, 22u, *(_slice_uint8 *)&trafficSecret._r0.len)._r1;
      if ( !secret_8.tab )
      {
        trafficSecret_8a = crypto_tls__ptr_cipherSuiteTLS13_nextTrafficSecret(cipherSuite, c->out.trafficSecret);
        crypto_tls__ptr_halfConn_setTrafficSecret(&c->out, cipherSuite, 0, trafficSecret_8a);
        v15 = 1;

LABEL_x510:
        result.tab = nullptr;
        result.data = nullptr;
        if ( (v15 & 1) != 0 )
        {
          (*v43)();
        }

        return result;
      }

      data = secret_8.data;
      tab = secret_8.tab;
      v17 = runtime_typeAssert(&crypto_tls__typeAssert_51, secret_8.tab->Type);
      v18 = data;
      if ( v17 )
      {
        v40 = v17;
        v20 = (crypto_tls_permanentError *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_permanentError);
        v20->err.tab = v40;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier3();
          v21 = data;
          *(_DWORD *)&v11->id = data;
          v11->keyLen = (int)v20;
          v22 = c;
          v11->aead = (func_slice_uint8_comma__slice_uint8_crypto_tls_aead)c->out.err.data;
        }
        else
        {
          v21 = data;
          v22 = c;
        }

        v20->err.data = v21;
        v22->out.err.tab = (internal_abi_ITab *)"`]-";
        v22->out.err.data = v20;
      }
      else
      {
        v19 = c;
        c->out.err.tab = tab;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *(_DWORD *)&v11->id = v18;
          v11->keyLen = (int)v19->out.err.data;
        }

        v19->out.err.data = v18;
      }

      result.tab = nullptr;
      result.data = nullptr;
      (*v43)();
    }
    else
    {
      trafficSecret_4a = (unsigned __int64)crypto_tls__ptr_Conn_sendAlert(c, 80u);
      v23 = trafficSecret_4a;
      v37 = HIDWORD(trafficSecret_4a);
      if ( (_DWORD)trafficSecret_4a )
      {
        v34 = (internal_abi_ITab *)trafficSecret_4a;
        v23 = __PAIR64__(
                v37,
                (unsigned int)runtime_typeAssert(
                                &crypto_tls__typeAssert_50,
                                *(internal_abi_Type **)(trafficSecret_4a + 4)));
        v24 = (internal_abi_ITab *)trafficSecret_4a;
      }
      else
      {
        v24 = nullptr;
      }

      if ( (_DWORD)v23 )
      {
        v40 = (internal_abi_ITab *)v23;
        LODWORD(v23) = runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_permanentError);
        *(_DWORD *)v23 = v40;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier3();
          HIDWORD(v23) = v37;
          MEMORY[0] = v37;
          MEMORY[4] = v23;
          v25 = c;
          MEMORY[8] = c->in.err.data;
        }
        else
        {
          HIDWORD(v23) = v37;
          v25 = c;
        }

        *(_DWORD *)(v23 + 4) = HIDWORD(v23);
        v25->in.err.tab = (internal_abi_ITab *)"`]-";
        v25->in.err.data = (void *)v23;
        LODWORD(v23) = v25;
      }
      else
      {
        LODWORD(v23) = c;
        c->in.err.tab = v24;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          MEMORY[0] = HIDWORD(v23);
          MEMORY[4] = *(_DWORD *)(v23 + 224);
        }

        *(_DWORD *)(v23 + 224) = HIDWORD(v23);
      }

      return *(error_0 *)(v23 + 220);
    }
  }

  return result;
}
