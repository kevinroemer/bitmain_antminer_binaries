// crypto/tls.(*clientHandshakeStateTLS13).sendClientCertificate
error_0 __gostk crypto_tls__ptr_clientHandshakeStateTLS13_sendClientCertificate(
        crypto_tls_clientHandshakeStateTLS13 *hs)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  crypto_tls_Conn_0 *v4; // r2
  crypto_tls_echContext_0 *echContext; // r1
  crypto_tls_clientHandshakeStateTLS13 *v6; // r0
  internal_abi_ITab *tab; // r1
  void *v8; // r2
  void *data; // r3
  crypto_tls_CertificateRequestInfo *p_crypto_tls_CertificateRequestInfo; // r0
  crypto_tls_clientHandshakeStateTLS13 *v11; // r1
  crypto_tls_certificateRequestMsgTLS13 *certReq; // r2
  signed __int32 cap; // r3
  signed __int32 len; // r4
  _slice_uint8 *array; // r2
  crypto_tls_certificateRequestMsgTLS13 *v16; // r2
  signed __int32 v17; // r3
  signed __int32 v18; // r4
  crypto_tls_SignatureScheme *v19; // r2
  crypto_tls_Conn_0 *v20; // r2
  void *v21; // r4
  char v22; // t1
  crypto_tls_clientHandshakeStateTLS13 *v23; // r0
  bool v24; // r2
  crypto_tls_certificateMsgTLS13_0 *v25; // r3
  bool v26; // r2
  internal_abi_ITab *v27; // r2
  void *v28; // r4
  crypto_rsa_PSSOptions *p_crypto_rsa_PSSOptions; // r0
  const char *v30; // r1
  internal_abi_Type *type; // r3
  crypto_tls_Config_0 *config; // r1
  internal_abi_ITab *v33; // r2
  void *v34; // r1
  int v35; // r2
  crypto_tls_certificateVerifyMsg *v36; // r3
  crypto_tls_clientHandshakeStateTLS13 *v37; // r0
  internal_abi_ITab *v38; // r1
  void *v39; // r2
  string v40; // r0
  errors_errorString *p_errors_errorString; // r0
  uint8 *str; // r1
  internal_abi_Type *typ; // [sp+4h] [bp-7Ch]
  void *msg; // [sp+8h] [bp-78h]
  crypto_tls_handshakeMessage_0 msgc; // [sp+8h] [bp-78h]
  crypto_tls_certificateMsgTLS13_0 *msga; // [sp+8h] [bp-78h]
  crypto_tls_handshakeMessage_0 msgd; // [sp+8h] [bp-78h]
  retval_208A94 msgb; // [sp+8h] [bp-78h]
  string msge; // [sp+8h] [bp-78h]
  crypto_tls_handshakeMessage_0 msgf; // [sp+8h] [bp-78h]
  crypto_tls_handshakeMessage_0 msgg; // [sp+8h] [bp-78h]
  retval_21ED48 msg_4; // [sp+Ch] [bp-74h]
  internal_abi_ITab *msg_4a; // [sp+Ch] [bp-74h]
  retval_209468 signatureAlgorithm; // [sp+18h] [bp-68h]
  _slice_uint8 signatureAlgorithma; // [sp+18h] [bp-68h]
  string signatureAlgorithmb; // [sp+18h] [bp-68h]
  error_0 r1; // [sp+1Ch] [bp-64h]
  error_0 v58; // [sp+1Ch] [bp-64h]
  error_0 v59; // [sp+1Ch] [bp-64h]
  int v60; // [sp+24h] [bp-5Ch]
  signed __int32 v61; // [sp+28h] [bp-58h]
  signed __int32 v62; // [sp+2Ch] [bp-54h]
  int v63; // [sp+30h] [bp-50h]
  uint8 sigType; // [sp+3Bh] [bp-45h]
  const char *v65; // [sp+48h] [bp-38h]
  uint32 sigHash; // [sp+4Ch] [bp-34h]
  crypto_rsa_PSSOptions *v67; // [sp+60h] [bp-20h]
  crypto_tls_certificateVerifyMsg *certVerifyMsg; // [sp+68h] [bp-18h]
  crypto_tls_certificateMsgTLS13_0 *certMsg; // [sp+6Ch] [bp-14h]
  crypto_tls_Certificate_0 *cert; // [sp+70h] [bp-10h]
  crypto_tls_Conn_0 *c; // [sp+74h] [bp-Ch]
  void *v72; // [sp+78h] [bp-8h]
  void *v73; // [sp+78h] [bp-8h]
  void *v74; // [sp+78h] [bp-8h]
  void *v75; // [sp+78h] [bp-8h]
  void *v76; // [sp+7Ch] [bp-4h]
  error_0 result; // [sp+88h] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = hs->c;
  if ( !hs->certReq )
  {
    return 0;
  }

  c = hs->c;
  echContext = hs->echContext;
  if ( echContext && echContext->echRejected )
  {
    msg = runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_certificateMsgTLS13);
    v6 = hs;
    tab = hs->transcript.tab;
    v8 = msg;
    data = hs->transcript.data;
    if ( tab )
    {
      v76 = msg;
      v72 = hs->transcript.data;
      tab = runtime_typeAssert(&crypto_tls__typeAssert_67, tab->Type);
      v6 = hs;
      v8 = v76;
      data = v72;
    }

    msgc.tab = (internal_abi_ITab *)go_itab__ptr_crypto_tls_certificateMsgTLS13_comma_crypto_tls_handshakeMessage;
    msgc.data = v8;
    r1 = crypto_tls__ptr_Conn_writeHandshakeRecord(
           v6->c,
           msgc,
           (crypto_tls_transcriptHash_0)__PAIR64__((unsigned int)data, (unsigned int)tab))._r1;
    if ( r1.tab )
    {
      return r1;
    }
    else
    {
      return 0;
    }
  }
  else
  {
    p_crypto_tls_CertificateRequestInfo = (crypto_tls_CertificateRequestInfo *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_CertificateRequestInfo);
    v11 = hs;
    certReq = hs->certReq;
    cap = certReq->certificateAuthorities.cap;
    len = certReq->certificateAuthorities.len;
    array = certReq->certificateAuthorities.array;
    p_crypto_tls_CertificateRequestInfo->AcceptableCAs.len = len;
    p_crypto_tls_CertificateRequestInfo->AcceptableCAs.cap = cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      *v1 = array;
    }

    p_crypto_tls_CertificateRequestInfo->AcceptableCAs.array = array;
    v16 = v11->certReq;
    v17 = v16->supportedSignatureAlgorithms.cap;
    v18 = v16->supportedSignatureAlgorithms.len;
    v19 = v16->supportedSignatureAlgorithms.array;
    p_crypto_tls_CertificateRequestInfo->SignatureSchemes.len = v18;
    p_crypto_tls_CertificateRequestInfo->SignatureSchemes.cap = v17;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      *v1 = v19;
    }

    p_crypto_tls_CertificateRequestInfo->SignatureSchemes.array = v19;
    v20 = c;
    p_crypto_tls_CertificateRequestInfo->Version = c->vers;
    v21 = v11->ctx.data;
    p_crypto_tls_CertificateRequestInfo->ctx.tab = v11->ctx.tab;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      *v1 = v21;
    }

    p_crypto_tls_CertificateRequestInfo->ctx.data = v21;
    msg_4 = crypto_tls__ptr_Conn_getClientCertificate(
              v20,
              (crypto_tls_CertificateRequestInfo_0 *)p_crypto_tls_CertificateRequestInfo);
    if ( msg_4._r1.tab )
    {
      return msg_4._r1;
    }
    else
    {
      cert = msg_4._r0;
      msga = (crypto_tls_certificateMsgTLS13_0 *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_certificateMsgTLS13);
      v22 = (char)msg_4._r0->Certificate.array;
      certMsg = msga;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_wbMove((internal_abi_Type *)&RTYPE_crypto_tls_Certificate, msga, msg_4._r0);
      }

      ((void (*)(void))loc_8F05C)();
      v23 = hs;
      v24 = hs->certReq->scts && cert->SignedCertificateTimestamps.len != 0;
      v25 = certMsg;
      certMsg->scts = v24;
      v26 = hs->certReq->ocspStapling && cert->OCSPStaple.len != 0;
      certMsg->ocspStapling = v26;
      v27 = hs->transcript.tab;
      v28 = hs->transcript.data;
      if ( v27 )
      {
        v73 = hs->transcript.data;
        v27 = runtime_typeAssert(&crypto_tls__typeAssert_68, v27->Type);
        v23 = hs;
        v25 = certMsg;
        v28 = v73;
      }

      msgd.tab = (internal_abi_ITab *)go_itab__ptr_crypto_tls_certificateMsgTLS13_comma_crypto_tls_handshakeMessage;
      msgd.data = v25;
      v58 = crypto_tls__ptr_Conn_writeHandshakeRecord(
              v23->c,
              msgd,
              (crypto_tls_transcriptHash_0)__PAIR64__((unsigned int)v28, (unsigned int)v27))._r1;
      if ( v58.tab )
      {
        return v58;
      }

      else if ( cert->Certificate.len )
      {
        certVerifyMsg = (crypto_tls_certificateVerifyMsg *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_certificateVerifyMsg);
        certVerifyMsg->hasSignatureAlgorithm = 1;
        signatureAlgorithm = crypto_tls_selectSignatureScheme(c->vers, cert, hs->certReq->supportedSignatureAlgorithms);
        certVerifyMsg->signatureAlgorithm = signatureAlgorithm._r0;
        if ( signatureAlgorithm._r1.tab )
        {
          crypto_tls__ptr_Conn_sendAlert(c, 40u);
          return signatureAlgorithm._r1;
        }
        else
        {
          msgb = crypto_tls_typeAndHashFromSignatureScheme(signatureAlgorithm._r0);
          if ( msgb.err.tab )
          {
            return crypto_tls__ptr_Conn_sendAlert(c, 80u);
          }
          else
          {
            sigHash = msgb.hash;
            sigType = msgb.sigType;
            typ = (internal_abi_Type *)msgb.hash;
            msge.str = (uint8 *)"TLS 1.3, client CertificateVerify";
            msge.len = 34;
            signatureAlgorithma = crypto_tls_signedMessage((unsigned int)typ, msge, hs->transcript);
            p_crypto_rsa_PSSOptions = (crypto_rsa_PSSOptions *)runtime_convT32(sigHash);
            if ( sigType == 226 )
            {
              p_crypto_rsa_PSSOptions = (crypto_rsa_PSSOptions *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_rsa_PSSOptions);
              p_crypto_rsa_PSSOptions->SaltLength = -1;
              p_crypto_rsa_PSSOptions->Hash = sigHash;
              v30 = "X_-";
            }
            else
            {
              v30 = "X_-";
            }

            type = cert->PrivateKey._type;
            if ( !type )
            {
              runtime_panicnildottype((internal_abi_Type *)&RTYPE_crypto_Signer);
            }

            v65 = v30;
            v67 = p_crypto_rsa_PSSOptions;
            v74 = cert->PrivateKey.data;
            msg_4a = runtime_typeAssert(&crypto_tls__typeAssert_69, type);
            config = c->config;
            v33 = config->Rand.tab;
            if ( config->Rand.tab )
            {
              v34 = config->Rand.data;
            }
            else
            {
              v33 = crypto_rand_Reader.tab;
              v34 = crypto_rand_Reader.data;
            }

            v60 = ((int (__gostk *)(void *, internal_abi_ITab *, void *, uint8 *, signed __int32, signed __int32, const char *, crypto_rsa_PSSOptions *))msg_4a[1].Inter)(
                    v74,
                    v33,
                    v34,
                    signatureAlgorithma.array,
                    signatureAlgorithma.len,
                    signatureAlgorithma.cap,
                    v65,
                    v67);
            if ( v63 )
            {
              msgg.data = crypto_tls__ptr_Conn_sendAlert(c, 80u).tab;
              msgg.tab = (internal_abi_ITab *)(*(int (__gostk **)())(v63 + 12))();
              v40 = (string)msgg;
              msgg.tab = (internal_abi_ITab *)"tls: failed to sign handshake: ";
              msgg.data = (void *)31;
              signatureAlgorithmb = runtime_concatstring2(nullptr, (string)msgg, v40);
              p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
              p_errors_errorString->s.len = signatureAlgorithmb.len;
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier1();
                str = signatureAlgorithmb.str;
                *v1 = signatureAlgorithmb.str;
              }
              else
              {
                str = signatureAlgorithmb.str;
              }

              p_errors_errorString->s.str = str;
              result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
              result.data = p_errors_errorString;
            }
            else
            {
              v35 = v60;
              v36 = certVerifyMsg;
              certVerifyMsg->signature.len = v61;
              certVerifyMsg->signature.cap = v62;
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier2();
                *v1 = v35;
                v1[1] = v36->signature.array;
              }

              v36->signature.array = (uint8 *)v35;
              v37 = hs;
              v38 = hs->transcript.tab;
              v39 = hs->transcript.data;
              if ( v38 )
              {
                v75 = hs->transcript.data;
                v38 = runtime_typeAssert(&crypto_tls__typeAssert_70, v38->Type);
                v37 = hs;
                v39 = v75;
                v36 = certVerifyMsg;
              }

              msgf.tab = (internal_abi_ITab *)go_itab__ptr_crypto_tls_certificateVerifyMsg_comma_crypto_tls_handshakeMessage;
              msgf.data = v36;
              v59 = crypto_tls__ptr_Conn_writeHandshakeRecord(
                      v37->c,
                      msgf,
                      (crypto_tls_transcriptHash_0)__PAIR64__((unsigned int)v39, (unsigned int)v38))._r1;
              if ( v59.tab )
              {
                return v59;
              }
              else
              {
                return 0;
              }
            }
          }
        }
      }
      else
      {
        return 0;
      }
    }
  }

  return result;
}
