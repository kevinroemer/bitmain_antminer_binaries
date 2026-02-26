// crypto/tls.(*clientHandshakeStateTLS13).readServerCertificate
error_0 __gostk crypto_tls__ptr_clientHandshakeStateTLS13_readServerCertificate(
        crypto_tls_clientHandshakeStateTLS13 *hs)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  crypto_tls_Conn_0 *v4; // r2
  error_0 (*v5)(crypto_tls_ConnectionState_0); // r3
  int v6; // r0
  void (__fastcall *v7)(int); // r3
  internal_abi_ITab *tab; // r1
  void *data; // r3
  RTYPE *type; // r0
  crypto_tls_certificateRequestMsgTLS13 *v11; // r1
  crypto_tls_clientHandshakeStateTLS13 *v12; // r0
  internal_abi_ITab *v13; // r1
  void *v14; // r2
  _slice__slice_uint8 *v15; // r1
  signed __int32 len; // r2
  _slice_uint8 *cap; // r3
  signed __int32 v18; // r2
  uint8 *v19; // r3
  crypto_tls_certificateVerifyMsg *v20; // r1
  signed __int32 i; // r4
  errors_errorString *p_errors_errorString; // r0
  errors_errorString *v23; // r0
  _DWORD *v24; // r8
  internal_abi_ITab *v25; // r1
  void *v26; // r0
  string v27; // r0
  errors_errorString *v28; // r0
  uint8 *str; // r1
  string formata; // [sp+4h] [bp-114h]
  string format; // [sp+4h] [bp-114h]
  unsigned int formatb; // [sp+4h] [bp-114h]
  crypto_tls_handshakeMessage_0 formatc; // [sp+4h] [bp-114h]
  _BYTE format_4[104]; // [sp+8h] [bp-110h]
  retval_208A94 format_4a; // [sp+8h] [bp-110h]
  string format_4b; // [sp+8h] [bp-110h]
  string format_4c; // [sp+8h] [bp-110h]
  _slice_interface__0 format_8a; // [sp+Ch] [bp-10Ch]
  _slice_interface__0 format_8; // [sp+Ch] [bp-10Ch]
  retval_211910 transcript; // [sp+10h] [bp-108h]
  retval_211910 transcripta; // [sp+10h] [bp-108h]
  retval_211910 transcriptb; // [sp+10h] [bp-108h]
  error_0 transcript_4; // [sp+14h] [bp-104h]
  _BYTE transcript_4a[24]; // [sp+14h] [bp-104h]
  error_0 transcript_4b; // [sp+14h] [bp-104h]
  string v46; // [sp+18h] [bp-100h]
  error_0 v47; // [sp+2Ch] [bp-ECh]
  uint8 sigType; // [sp+73h] [bp-A5h]
  unsigned int sigHash; // [sp+78h] [bp-A0h]
  internal_abi_Type *msg; // [sp+7Ch] [bp-9Ch]
  crypto_tls_certificateVerifyMsg *certVerify; // [sp+94h] [bp-84h]
  crypto_tls_Conn_0 *c; // [sp+9Ch] [bp-7Ch]
  interface__0 r0; // [sp+A0h] [bp-78h] BYREF
  RTYPE *v54; // [sp+A8h] [bp-70h]
  crypto_tls_certificateVerifyMsg *v55; // [sp+ACh] [bp-6Ch]
  void *v56; // [sp+114h] [bp-4h]
  error_0 result; // [sp+120h] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = hs->c;
  c = hs->c;
  if ( hs->usingPSK )
  {
    if ( !v4->config->VerifyConnection )
    {
      return 0;
    }

    *(crypto_tls_ConnectionState_0 *)format_4 = crypto_tls__ptr_Conn_connectionStateLocked(v4);
    ((void (*)(void))loc_8F00C)();
    v5 = *c->config->VerifyConnection;
    v6 = ((int (*)(void))loc_8F00C)();
    v7(v6);
    if ( *(_DWORD *)&format_4[96] )
    {
      crypto_tls__ptr_Conn_sendAlert(c, 42u);
      return *(error_0 *)&format_4[96];
    }
    else
    {
      return 0;
    }
  }
  else
  {
    tab = hs->transcript.tab;
    data = hs->transcript.data;
    if ( tab )
    {
      v56 = hs->transcript.data;
      tab = runtime_typeAssert(&crypto_tls__typeAssert_63, tab->Type);
      v4 = c;
      data = v56;
    }

    transcript = crypto_tls__ptr_Conn_readHandshake(
                   v4,
                   (crypto_tls_transcriptHash_0)__PAIR64__((unsigned int)data, (unsigned int)tab));
    if ( transcript._r1.tab )
    {
      return transcript._r1;
    }
    else
    {
      type = transcript._r0._type;
      v11 = (crypto_tls_certificateRequestMsgTLS13 *)transcript._r0.data;
      if ( transcript._r0._type == &RTYPE__ptr_crypto_tls_certificateRequestMsgTLS13 )
      {
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v1 = v11;
          v12 = hs;
          v1[1] = hs->certReq;
        }
        else
        {
          v12 = hs;
        }

        v12->certReq = v11;
        v13 = v12->transcript.tab;
        v14 = v12->transcript.data;
        if ( v13 )
        {
          v56 = v12->transcript.data;
          v13 = runtime_typeAssert(&crypto_tls__typeAssert_64, v13->Type);
          v14 = v56;
        }

        transcripta = crypto_tls__ptr_Conn_readHandshake(
                        c,
                        (crypto_tls_transcriptHash_0)__PAIR64__((unsigned int)v14, (unsigned int)v13));
        if ( transcripta._r1.tab )
        {
          return transcripta._r1;
        }

        type = transcripta._r0._type;
        v15 = (_slice__slice_uint8 *)transcripta._r0.data;
      }
      else
      {
        v15 = (_slice__slice_uint8 *)transcript._r0.data;
      }

      if ( type == &RTYPE__ptr_crypto_tls_certificateMsgTLS13 )
      {
        if ( v15->len )
        {
          len = v15[4].len;
          cap = (_slice_uint8 *)v15[3].cap;
          c->scts.len = (signed __int32)v15[4].array;
          c->scts.cap = len;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *v1 = cap;
            v1[1] = c->scts.array;
          }

          c->scts.array = cap;
          v18 = v15[3].len;
          v19 = (uint8 *)v15[2].cap;
          c->ocspResponse.len = (signed __int32)v15[3].array;
          c->ocspResponse.cap = v18;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *v1 = v19;
            v1[1] = c->ocspResponse.array;
          }

          c->ocspResponse.array = v19;
          transcript_4 = crypto_tls__ptr_Conn_verifyServerCertificate(c, *v15);
          if ( transcript_4.tab )
          {
            return transcript_4;
          }
          else
          {
            transcriptb = crypto_tls__ptr_Conn_readHandshake(c, 0);
            if ( transcriptb._r1.tab )
            {
              return transcriptb._r1;
            }
            else
            {
              v20 = (crypto_tls_certificateVerifyMsg *)transcriptb._r0.data;
              if ( transcriptb._r0._type != &RTYPE__ptr_crypto_tls_certificateVerifyMsg )
              {
                v20 = nullptr;
              }

              certVerify = v20;
              if ( transcriptb._r0._type == &RTYPE__ptr_crypto_tls_certificateVerifyMsg )
              {
                for ( i = 0; ; ++i )
                {
                  if ( i >= crypto_tls_defaultSupportedSignatureAlgorithms.len )
                  {
                    goto LABEL_x33EC;
                  }

                  if ( crypto_tls_defaultSupportedSignatureAlgorithms.array[i] == v20->signatureAlgorithm )
                  {
                    break;
                  }
                }

                format_4a = crypto_tls_typeAndHashFromSignatureScheme(v20->signatureAlgorithm);
                if ( format_4a.err.tab )
                {
                  return crypto_tls__ptr_Conn_sendAlert(c, 80u);
                }
                else
                {
                  if ( format_4a.sigType == 225 || format_4a.hash == 3 )
                  {
LABEL_x33EC:
                    crypto_tls__ptr_Conn_sendAlert(c, 47u);
                    v23 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
                    v23->s.len = 54;
                    v23->s.str = (uint8 *)"tls: certificate used with invalid signature algorithm";
                    result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
                    result.data = v23;
                    return result;
                  }

                  sigType = format_4a.sigType;
                  sigHash = format_4a.hash;
                  formatb = format_4a.hash;
                  format_4b.str = (uint8 *)"TLS 1.3, server CertificateVerify";
                  format_4b.len = 34;
                  *(_slice_uint8 *)&transcript_4a[4] = crypto_tls_signedMessage(formatb, format_4b, hs->transcript);
                  if ( !c->peerCertificates.len )
                  {
                    runtime_panicIndex();
                  }

                  v24 = (_DWORD *)certVerify->signature.len;
                  *(_QWORD *)transcript_4a = *(_QWORD *)&transcript_4a[4];
                  *(_DWORD *)&transcript_4a[8] = *(_DWORD *)&transcript_4a[12];
                  *(_DWORD *)&transcript_4a[12] = certVerify->signature.array;
                  *(_QWORD *)&transcript_4a[16] = *(_QWORD *)&certVerify->signature.len;
                  v47 = crypto_tls_verifyHandshakeSignature(
                          sigType,
                          (*c->peerCertificates.array)->PublicKey,
                          sigHash,
                          *(_slice_uint8 *)transcript_4a,
                          *(_slice_uint8 *)&transcript_4a[12]);
                  if ( v47.tab )
                  {
                    format_4c.len = (__int32)crypto_tls__ptr_Conn_sendAlert(c, 51u).tab;
                    format_4c.str = (uint8 *)((int (__gostk *)(void *))v47.tab->Fun[0])(v47.data);
                    v27 = format_4c;
                    format_4c.str = (uint8 *)"tls: invalid signature by the server certificate: ";
                    format_4c.len = 50;
                    v46 = runtime_concatstring2(nullptr, format_4c, v27);
                    v28 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
                    v28->s.len = v46.len;
                    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                    {
                      runtime_gcWriteBarrier1();
                      str = v46.str;
                      *v24 = v46.str;
                    }
                    else
                    {
                      str = v46.str;
                    }

                    v28->s.str = str;
                    result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
                    result.data = v28;
                  }
                  else
                  {
                    v25 = hs->transcript.tab;
                    v26 = hs->transcript.data;
                    if ( v25 )
                    {
                      v56 = hs->transcript.data;
                      v25 = runtime_typeAssert(&crypto_tls__typeAssert_65, v25->Type);
                      v26 = v56;
                    }

                    formatc.tab = (internal_abi_ITab *)go_itab__ptr_crypto_tls_certificateVerifyMsg_comma_crypto_tls_handshakeMessage;
                    formatc.data = certVerify;
                    transcript_4b = crypto_tls_transcriptMsg(
                                      formatc,
                                      (crypto_tls_transcriptHash_0)__PAIR64__((unsigned int)v26, (unsigned int)v25));
                    if ( transcript_4b.tab )
                    {
                      return transcript_4b;
                    }
                    else
                    {
                      return 0;
                    }
                  }
                }
              }
              else
              {
                v56 = transcriptb._r0.data;
                crypto_tls__ptr_Conn_sendAlert(c, 10u);
                r0 = transcriptb._r0;
                v54 = &RTYPE__ptr_crypto_tls_certificateVerifyMsg;
                v55 = certVerify;
                formata.str = (uint8 *)"tls: received unexpected handshake message of type %T when waiting for %T";
                formata.len = 73;
                format_8a.array = &r0;
                *(_QWORD *)&format_8a.len = 8589934594LL;
                return fmt_Errorf(formata, format_8a);
              }
            }
          }
        }
        else
        {
          crypto_tls__ptr_Conn_sendAlert(c, 50u);
          p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
          p_errors_errorString->s.len = 40;
          p_errors_errorString->s.str = (uint8 *)"tls: received empty certificates message";
          result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
          result.data = p_errors_errorString;
        }
      }
      else
      {
        msg = type;
        v56 = v15;
        crypto_tls__ptr_Conn_sendAlert(c, 10u);
        r0._type = msg;
        r0.data = v56;
        v54 = &RTYPE__ptr_crypto_tls_certificateMsgTLS13;
        v55 = nullptr;
        format.str = (uint8 *)"tls: received unexpected handshake message of type %T when waiting for %T";
        format.len = 73;
        format_8.array = &r0;
        *(_QWORD *)&format_8.len = 8589934594LL;
        return fmt_Errorf(format, format_8);
      }
    }
  }

  return result;
}
