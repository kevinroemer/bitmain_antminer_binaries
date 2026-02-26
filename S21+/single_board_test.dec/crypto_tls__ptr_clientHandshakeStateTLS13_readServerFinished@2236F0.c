// crypto/tls.(*clientHandshakeStateTLS13).readServerFinished
// local variable allocation has failed, the output may be wrong!
error_0 __gostk crypto_tls__ptr_clientHandshakeStateTLS13_readServerFinished(crypto_tls_clientHandshakeStateTLS13 *hs)
{
  uint8 **v1; // r8
  int v2; // r10
  int v3; // r1
  crypto_tls_finishedMsg *data; // r1
  signed __int32 cap; // r5
  void *v6; // r7
  crypto_tls_finishedMsg *v7; // r1
  signed __int32 v8; // r4
  unsigned __int8 v9; // r5
  unsigned int v10; // r0
  hash_Hash_0 v11; // r2
  uint8 *array; // r2
  crypto_tls_clientHandshakeStateTLS13 *v13; // r3
  _DWORD *v14; // r8
  signed __int32 v15; // r4
  funcstring_comma__slice_uint8_comma_int__slice_uint8_comma_error v16; // r1
  crypto_tls_Conn_0 *v17; // r0
  char v18; // r6
  string format; // [sp+4h] [bp-60h]
  string formata; // [sp+4h] [bp-60h]
  string format_4; // [sp+8h] [bp-5Ch]
  string format_4a; // [sp+8h] [bp-5Ch]
  _DWORD *format_4b; // [sp+8h] [bp-5Ch]
  _slice_interface__0 v24; // [sp+Ch] [bp-58h]
  retval_211910 secret; // [sp+10h] [bp-54h]
  error_0 secret_4; // [sp+14h] [bp-50h]
  string secret_4a; // [sp+14h] [bp-50h]
  string secret_4b; // [sp+14h] [bp-50h]
  _slice_uint8 transcript; // [sp+1Ch] [bp-48h]
  _slice_uint8 transcripta; // [sp+1Ch] [bp-48h]
  _slice_uint8 v31; // [sp+24h] [bp-40h]
  _slice_uint8 v32; // [sp+24h] [bp-40h]
  error_0 v33; // [sp+28h] [bp-3Ch]
  __int64 v34; // [sp+30h] [bp-34h]
  uint8 *serverSecret_array; // [sp+40h] [bp-24h]
  crypto_tls_finishedMsg *finished; // [sp+44h] [bp-20h]
  crypto_tls_Conn_0 *c; // [sp+4Ch] [bp-18h]
  void *v38; // [sp+50h] [bp-14h]
  interface__0 r0; // [sp+54h] [bp-10h] BYREF
  RTYPE *v40; // [sp+5Ch] [bp-8h]
  crypto_tls_finishedMsg *v41; // [sp+60h] [bp-4h]
  error_0 result; // [sp+6Ch] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  c = hs->c;
  secret = crypto_tls__ptr_Conn_readHandshake(hs->c, 0);
  if ( secret._r1.tab )
  {
    return secret._r1;
  }

  data = (crypto_tls_finishedMsg *)secret._r0.data;
  if ( secret._r0._type != &RTYPE__ptr_crypto_tls_finishedMsg )
  {
    data = nullptr;
  }

  finished = data;
  if ( secret._r0._type == &RTYPE__ptr_crypto_tls_finishedMsg )
  {
    cap = c->in.trafficSecret.cap;
    v6 = hs->transcript.data;
    transcript = crypto_tls__ptr_cipherSuiteTLS13_finishedHash(hs->suite, c->in.trafficSecret, hs->transcript);
    v7 = finished;
    if ( finished->verifyData.len == transcript.len )
    {
      v8 = 0;
      v9 = 0;
      while ( v8 < transcript.len )
      {
        v18 = transcript.array[v8] ^ finished->verifyData.array[v8];
        ++v8;
        v9 |= v18;
      }

      v10 = ((unsigned int)v9 - 1) >> 31;
    }
    else
    {
      v10 = 0;
    }

    if ( v10 == 1 )
    {
      v11 = hs->transcript;
      if ( v11.tab )
      {
        v38 = hs->transcript.data;
        v11 = (hash_Hash_0)__PAIR64__(
                             (unsigned int)v38,
                             (unsigned int)runtime_typeAssert(&crypto_tls__typeAssert_66, v11.tab->Type));
        v7 = finished;
      }

      formata.str = (uint8 *)go_itab__ptr_crypto_tls_finishedMsg_comma_crypto_tls_handshakeMessage;
      formata.len = (__int32)v7;
      secret_4 = crypto_tls_transcriptMsg((crypto_tls_handshakeMessage_0)formata, v11);
      if ( secret_4.tab )
      {
        return secret_4;
      }
      else
      {
        secret_4a.str = (uint8 *)"c ap traffic";
        secret_4a.len = 12;
        v31 = crypto_tls__ptr_cipherSuiteTLS13_deriveSecret(hs->suite, hs->masterSecret, secret_4a, hs->transcript);
        array = v31.array;
        v13 = hs;
        hs->trafficSecret.len = v31.len;
        hs->trafficSecret.cap = v31.cap;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v1 = array;
          v1[1] = v13->trafficSecret.array;
        }

        v13->trafficSecret.array = array;
        secret_4b.str = (uint8 *)"s ap traffic";
        secret_4b.len = 12;
        v32 = crypto_tls__ptr_cipherSuiteTLS13_deriveSecret(v13->suite, v13->masterSecret, secret_4b, v13->transcript);
        serverSecret_array = v32.array;
        v34 = *(_QWORD *)&v32.len;
        crypto_tls__ptr_halfConn_setTrafficSecret(&c->in, hs->suite, 3, v32);
        v14 = (_DWORD *)hs->trafficSecret.cap;
        format_4.str = (uint8 *)"CLIENT_TRAFFIC_SECRET_0";
        format_4.len = 23;
        v33 = crypto_tls__ptr_Config_writeKeyLog(c->config, format_4, hs->hello->random, hs->trafficSecret);
        if ( v33.tab )
        {
          goto LABEL_x3B0C;
        }

        format_4a.str = (uint8 *)"SERVER_TRAFFIC_SECRET_0";
        format_4a.len = 23;
        transcripta.array = serverSecret_array;
        *(_QWORD *)&transcripta.len = v34;
        v33 = crypto_tls__ptr_Config_writeKeyLog(c->config, format_4a, hs->hello->random, transcripta);
        if ( v33.tab )
        {
LABEL_x3B0C:
          crypto_tls__ptr_Conn_sendAlert(c, 80u);
          return v33;
        }
        else
        {
          v15 = hs->masterSecret.cap;
          v16 = crypto_tls__ptr_cipherSuiteTLS13_exportKeyingMaterial(hs->suite, hs->masterSecret, hs->transcript);
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *v14 = v16;
            v17 = c;
            v14[1] = c->ekm;
          }
          else
          {
            v17 = c;
          }

          v17->ekm = v16;
          return 0;
        }
      }
    }
    else
    {
      crypto_tls__ptr_Conn_sendAlert(c, 51u);
      format_4b = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      format_4b[1] = 33;
      *format_4b = "tls: invalid server finished hash";
      result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      result.data = format_4b;
    }
  }
  else
  {
    crypto_tls__ptr_Conn_sendAlert(c, 10u);
    r0 = secret._r0;
    v40 = &RTYPE__ptr_crypto_tls_finishedMsg;
    v41 = finished;
    format.str = (uint8 *)"tls: received unexpected handshake message of type %T when waiting for %T";
    format.len = 73;
    v24.array = &r0;
    *(_QWORD *)&v24.len = 8589934594LL;
    return fmt_Errorf(format, v24);
  }

  return result;
}
