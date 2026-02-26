// crypto/tls.certificateRequestInfoFromMsg
crypto_tls_CertificateRequestInfo_0 *__gostk crypto_tls_certificateRequestInfoFromMsg(
        context_Context_0 ctx,
        uint16 vers,
        crypto_tls_certificateRequestMsg *certReq)
{
  _DWORD *v3; // r8
  int v4; // r10
  int v5; // r1
  crypto_tls_CertificateRequestInfo *p_crypto_tls_CertificateRequestInfo; // r0
  crypto_tls_certificateRequestMsg *v7; // r1
  signed __int32 v8; // r2
  _slice_uint8 *array; // r4
  void *data; // r2
  signed __int32 v11; // r4
  int v12; // r5
  int v13; // r6
  int v14; // r7
  crypto_tls_SignatureScheme *v15; // r0
  crypto_tls_CertificateRequestInfo_0 *v16; // r2
  crypto_tls_SignatureScheme *v17; // r1
  signed __int32 v18; // r0
  signed __int32 v19; // r3
  _4_crypto_tls_SignatureScheme *p__4_crypto_tls_SignatureScheme; // r0
  crypto_tls_CertificateRequestInfo_0 *v21; // r2
  _7_crypto_tls_SignatureScheme *p__7_crypto_tls_SignatureScheme; // r0
  _3_crypto_tls_SignatureScheme *p__3_crypto_tls_SignatureScheme; // r0
  crypto_tls_CertificateRequestInfo *v24; // r1
  unsigned int v25; // r2
  unsigned int v26; // r3
  crypto_tls_SignatureScheme *v27; // r4
  crypto_tls_SignatureScheme *v28; // r1
  int v29; // r2
  crypto_tls_CertificateRequestInfo *v30; // r3
  crypto_tls_CertificateRequestInfo *v31; // r1
  unsigned int v32; // r2
  unsigned int v33; // r3
  crypto_tls_SignatureScheme *v34; // r4
  crypto_tls_SignatureScheme *v35; // r1
  int v36; // r2
  crypto_tls_CertificateRequestInfo *v37; // r3
  retval_208A94 len; // [sp+8h] [bp-34h]
  runtime_slice v39; // [sp+18h] [bp-24h]
  runtime_slice v40; // [sp+18h] [bp-24h]
  unsigned __int16 sigScheme; // [sp+2Ah] [bp-12h]
  signed __int32 v42; // [sp+2Ch] [bp-10h]
  int cap; // [sp+30h] [bp-Ch]
  signed __int32 v44; // [sp+30h] [bp-Ch]
  crypto_tls_CertificateRequestInfo *cri; // [sp+34h] [bp-8h]
  crypto_tls_SignatureScheme *v46; // [sp+38h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  p_crypto_tls_CertificateRequestInfo = (crypto_tls_CertificateRequestInfo *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_CertificateRequestInfo);
  v7 = certReq;
  v8 = certReq->certificateAuthorities.cap;
  array = certReq->certificateAuthorities.array;
  p_crypto_tls_CertificateRequestInfo->AcceptableCAs.len = certReq->certificateAuthorities.len;
  p_crypto_tls_CertificateRequestInfo->AcceptableCAs.cap = v8;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v3 = array;
    data = ctx.data;
    v3[1] = ctx.data;
  }
  else
  {
    data = ctx.data;
  }

  p_crypto_tls_CertificateRequestInfo->AcceptableCAs.array = array;
  p_crypto_tls_CertificateRequestInfo->Version = vers;
  p_crypto_tls_CertificateRequestInfo->ctx.tab = ctx.tab;
  p_crypto_tls_CertificateRequestInfo->ctx.data = data;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  while ( v11 < v7->certificateTypes.len )
  {
    v14 = v7->certificateTypes.array[v11];
    if ( v14 == 1 )
    {
      v13 = 1;
    }

    else if ( v14 == 64 )
    {
      v12 = 1;
    }

    ++v11;
  }

  cri = p_crypto_tls_CertificateRequestInfo;
  if ( v7->hasSignatureAlgorithm )
  {
    cap = v7->supportedSignatureAlgorithms.len;
    v15 = (crypto_tls_SignatureScheme *)runtime_makeslice(
                                          (internal_abi_Type *)&RTYPE_crypto_tls_SignatureScheme,
                                          0,
                                          cap);
    v16 = (crypto_tls_CertificateRequestInfo_0 *)cri;
    cri->SignatureSchemes.len = 0;
    cri->SignatureSchemes.cap = cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v3 = v15;
      v3[1] = v16->SignatureSchemes.array;
    }

    v16->SignatureSchemes.array = v15;
    v17 = certReq->supportedSignatureAlgorithms.array;
    v46 = v17;
    v18 = certReq->supportedSignatureAlgorithms.len;
    v44 = v18;
    v19 = 0;
    while ( v19 < v18 )
    {
      v42 = v19;
      sigScheme = v17[v19];
      len = crypto_tls_typeAndHashFromSignatureScheme(sigScheme);
      if ( !len.err.tab )
      {
        if ( (unsigned __int8)(len.sigType + 31) > 1u )
        {
          if ( (unsigned __int8)(len.sigType + 29) <= 1u )
          {
            if ( (_BYTE)v12 )
            {
              v31 = cri;
              v32 = cri->SignatureSchemes.cap;
              v33 = cri->SignatureSchemes.len + 1;
              v34 = cri->SignatureSchemes.array;
              if ( v32 < v33 )
              {
                v40 = runtime_growslice(
                        cri->SignatureSchemes.array,
                        v33,
                        v32,
                        1,
                        (internal_abi_Type *)&RTYPE_crypto_tls_SignatureScheme);
                v35 = (crypto_tls_SignatureScheme *)v40.array;
                v36 = v40.len;
                v37 = cri;
                cri->SignatureSchemes.cap = v40.cap;
                if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                {
                  runtime_gcWriteBarrier2();
                  *v3 = v35;
                  v3[1] = v37->SignatureSchemes.array;
                }

                v37->SignatureSchemes.array = v35;
                v33 = v36;
                v34 = v35;
                v31 = cri;
              }

              v31->SignatureSchemes.len = v33;
              v34[v33 - 1] = sigScheme;
            }
          }
        }

        else if ( (_BYTE)v13 )
        {
          v24 = cri;
          v25 = cri->SignatureSchemes.cap;
          v26 = cri->SignatureSchemes.len + 1;
          v27 = cri->SignatureSchemes.array;
          if ( v25 < v26 )
          {
            v39 = runtime_growslice(
                    cri->SignatureSchemes.array,
                    v26,
                    v25,
                    1,
                    (internal_abi_Type *)&RTYPE_crypto_tls_SignatureScheme);
            v28 = (crypto_tls_SignatureScheme *)v39.array;
            v29 = v39.len;
            v30 = cri;
            cri->SignatureSchemes.cap = v39.cap;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              *v3 = v28;
              v3[1] = v30->SignatureSchemes.array;
            }

            v30->SignatureSchemes.array = v28;
            v26 = v29;
            v27 = v28;
            v24 = cri;
          }

          v24->SignatureSchemes.len = v26;
          v27[v26 - 1] = sigScheme;
        }
      }

      v19 = v42 + 1;
      v18 = v44;
      v17 = v46;
      v16 = (crypto_tls_CertificateRequestInfo_0 *)cri;
    }

    return v16;
  }
  else
  {
    if ( v13 )
    {
      if ( v12 )
      {
        p__7_crypto_tls_SignatureScheme = (_7_crypto_tls_SignatureScheme *)runtime_newobject((internal_abi_Type *)&RTYPE__7_crypto_tls_SignatureScheme);
        *(_WORD *)p__7_crypto_tls_SignatureScheme = 1027;
        (*p__7_crypto_tls_SignatureScheme)[1] = 1283;
        (*p__7_crypto_tls_SignatureScheme)[2] = 1539;
        (*p__7_crypto_tls_SignatureScheme)[3] = 1025;
        (*p__7_crypto_tls_SignatureScheme)[4] = 1281;
        (*p__7_crypto_tls_SignatureScheme)[5] = 1537;
        (*p__7_crypto_tls_SignatureScheme)[6] = 513;
        v21 = (crypto_tls_CertificateRequestInfo_0 *)cri;
        cri->SignatureSchemes.len = 7;
        cri->SignatureSchemes.cap = 7;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v3 = p__7_crypto_tls_SignatureScheme;
          v3[1] = v21->SignatureSchemes.array;
        }

        v21->SignatureSchemes.array = (crypto_tls_SignatureScheme *)p__7_crypto_tls_SignatureScheme;
      }
      else
      {
        p__4_crypto_tls_SignatureScheme = (_4_crypto_tls_SignatureScheme *)runtime_newobject((internal_abi_Type *)&RTYPE__4_crypto_tls_SignatureScheme);
        *(_WORD *)p__4_crypto_tls_SignatureScheme = 1025;
        (*p__4_crypto_tls_SignatureScheme)[1] = 1281;
        (*p__4_crypto_tls_SignatureScheme)[2] = 1537;
        (*p__4_crypto_tls_SignatureScheme)[3] = 513;
        v21 = (crypto_tls_CertificateRequestInfo_0 *)cri;
        cri->SignatureSchemes.len = 4;
        cri->SignatureSchemes.cap = 4;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v3 = p__4_crypto_tls_SignatureScheme;
          v3[1] = v21->SignatureSchemes.array;
        }

        v21->SignatureSchemes.array = (crypto_tls_SignatureScheme *)p__4_crypto_tls_SignatureScheme;
      }
    }

    else if ( v12 )
    {
      p__3_crypto_tls_SignatureScheme = (_3_crypto_tls_SignatureScheme *)runtime_newobject((internal_abi_Type *)&RTYPE__3_crypto_tls_SignatureScheme);
      *(_WORD *)p__3_crypto_tls_SignatureScheme = 1027;
      (*p__3_crypto_tls_SignatureScheme)[1] = 1283;
      (*p__3_crypto_tls_SignatureScheme)[2] = 1539;
      v21 = (crypto_tls_CertificateRequestInfo_0 *)cri;
      cri->SignatureSchemes.len = 3;
      cri->SignatureSchemes.cap = 3;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v3 = p__3_crypto_tls_SignatureScheme;
        v3[1] = v21->SignatureSchemes.array;
      }

      v21->SignatureSchemes.array = (crypto_tls_SignatureScheme *)p__3_crypto_tls_SignatureScheme;
    }
    else
    {
      return (crypto_tls_CertificateRequestInfo_0 *)p_crypto_tls_CertificateRequestInfo;
    }

    return v21;
  }
}
