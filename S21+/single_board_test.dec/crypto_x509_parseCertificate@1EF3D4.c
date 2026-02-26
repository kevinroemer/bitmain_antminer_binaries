// crypto/x509.parseCertificate
retval_1EF3D4 __gostk crypto_x509_parseCertificate(_slice_uint8 der)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  int cap; // r1
  uint8 *array; // r2
  crypto_x509_Certificate_0 *v6; // r3
  int v7; // r1
  uint8 *v8; // r2
  crypto_x509_Certificate_0 *v9; // r3
  int Version; // r1
  int v11; // r1
  math_big_Int *v12; // r0
  int v13; // r1
  errors_errorString *p_errors_errorString; // r0
  crypto_x509_Certificate_0 *v15; // r1
  errors_errorString *v16; // r0
  void *v17; // r3
  int v18; // r1
  uint8 *v19; // r2
  crypto_x509_Certificate_0 *v20; // r3
  int v21; // r0
  error_0 v22; // r4
  int v23; // r0
  int v24; // r0
  int v25; // r0
  time_Time *v26; // r3
  int v27; // r1
  uint8 *v28; // r2
  crypto_x509_Certificate_0 *v29; // r3
  int v30; // r1
  uint8 *v31; // r2
  crypto_x509_Certificate_0 *v32; // r3
  int v33; // r0
  void *v34; // r3
  crypto_x509_Certificate_0 *v35; // r3
  int v36; // r0
  internal_abi_ITab *v37; // r4
  void *v38; // r5
  void *v39; // r6
  crypto_x509_Certificate_0 *v40; // r7
  int v41; // r0
  errors_errorString *v42; // r0
  errors_errorString *v43; // r0
  errors_errorString *v44; // r0
  errors_errorString *v45; // r0
  errors_errorString *v46; // r0
  errors_errorString *v47; // r0
  errors_errorString *v48; // r0
  errors_errorString *v49; // r0
  errors_errorString *v50; // r0
  errors_errorString *v51; // r0
  errors_errorString *v52; // r0
  errors_errorString *v53; // r0
  errors_errorString *v54; // r0
  errors_errorString *v55; // r0
  errors_errorString *v56; // r0
  errors_errorString *v57; // r0
  int v58; // r0
  void *v59; // r3
  crypto_x509_Certificate_0 *v60; // r0
  unsigned __int32 v61; // r2
  unsigned int v62; // r3
  crypto_x509_pkix_Extension *v63; // r4
  crypto_x509_pkix_Extension *v64; // r1
  unsigned int v65; // r2
  crypto_x509_Certificate_0 *v66; // r3
  int v67; // r3
  errors_errorString *v68; // r0
  signed __int32 v69; // r1
  uint8 *v70; // r2
  crypto_x509_Certificate_0 *v71; // r3
  errors_errorString *v72; // r0
  _BYTE typ[68]; // [sp+4h] [bp-248h] BYREF
  bool outPresent; // [sp+4Bh] [bp-201h] BYREF
  unsigned int v75; // [sp+4Ch] [bp-200h]
  internal_abi_ITab *err_tab_0; // [sp+50h] [bp-1FCh]
  internal_abi_ITab *err_tab; // [sp+54h] [bp-1F8h]
  vendor_golang_org_x_crypto_cryptobyte_String validity; // [sp+58h] [bp-1F4h] BYREF
  vendor_golang_org_x_crypto_cryptobyte_String tbs; // [sp+64h] [bp-1E8h] BYREF
  vendor_golang_org_x_crypto_cryptobyte_String subjectSeq; // [sp+70h] [bp-1DCh] BYREF
  vendor_golang_org_x_crypto_cryptobyte_String spki; // [sp+7Ch] [bp-1D0h] BYREF
  encoding_asn1_BitString spk; // [sp+88h] [bp-1C4h] BYREF
  encoding_asn1_BitString signature; // [sp+98h] [bp-1B4h] BYREF
  vendor_golang_org_x_crypto_cryptobyte_String sigAISeq; // [sp+A8h] [bp-1A4h] BYREF
  math_big_Int *serial; // [sp+B4h] [bp-198h]
  vendor_golang_org_x_crypto_cryptobyte_String pkAISeq; // [sp+B8h] [bp-194h] BYREF
  crypto_x509_pkix_Extension ext; // [sp+C4h] [bp-188h] BYREF
  vendor_golang_org_x_crypto_cryptobyte_String outerSigAISeq; // [sp+F4h] [bp-158h] BYREF
  uint8 *oidStr_str; // [sp+100h] [bp-14Ch]
  vendor_golang_org_x_crypto_cryptobyte_String issuerSeq; // [sp+104h] [bp-148h] BYREF
  vendor_golang_org_x_crypto_cryptobyte_String input; // [sp+110h] [bp-13Ch] BYREF
  vendor_golang_org_x_crypto_cryptobyte_String extensions; // [sp+11Ch] [bp-130h] BYREF
  vendor_golang_org_x_crypto_cryptobyte_String extension; // [sp+128h] [bp-124h] BYREF
  unsigned int v94; // [sp+134h] [bp-118h]
  crypto_x509_Certificate_0 *cert; // [sp+138h] [bp-114h]
  char *v96; // [sp+13Ch] [bp-110h]
  time_Time *p_NotAfter; // [sp+140h] [bp-10Ch]
  _BYTE src[20]; // [sp+144h] [bp-108h] BYREF
  _BYTE v99[84]; // [sp+158h] [bp-F4h] BYREF
  runtime_hmap h; // [sp+1ACh] [bp-A0h] BYREF
  crypto_x509_publicKeyInfo keyData; // [sp+1C8h] [bp-84h] BYREF
  const internal_abi_Type *v102; // [sp+214h] [bp-38h] BYREF
  int v103; // [sp+218h] [bp-34h]
  _BYTE v104[48]; // [sp+21Ch] [bp-30h] BYREF
  retval_1EF3D4 result; // [sp+25Ch] [bp+10h]

  v3 = *(_DWORD *)(v2 + 8);
  cert = (crypto_x509_Certificate_0 *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_x509_Certificate);
  input = (vendor_golang_org_x_crypto_cryptobyte_String)der;
  typ[12] = vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1Element(&input, &input, 48u);
  if ( !typ[12] )
  {
    goto LABEL_xF02C8;
  }

  cap = input.cap;
  array = input.array;
  v6 = cert;
  cert->Raw.len = input.len;
  v6->Raw.cap = cap;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v1 = array;
    v1[1] = v6->Raw.array;
  }

  v6->Raw.array = array;
  if ( vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1(&input, &input, 48u) )
  {
    memset(&tbs, 0, sizeof(tbs));
    typ[12] = vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1Element(&input, &tbs, 48u);
    if ( !typ[12] )
    {
      goto LABEL_xF0258;
    }

    v7 = tbs.cap;
    v8 = tbs.array;
    v9 = cert;
    cert->RawTBSCertificate.len = tbs.len;
    v9->RawTBSCertificate.cap = v7;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v1 = v8;
      v1[1] = v9->RawTBSCertificate.array;
    }

    v9->RawTBSCertificate.array = v8;
    typ[12] = vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1(&tbs, &tbs, 48u);
    if ( typ[12] )
    {
      *(_DWORD *)&typ[4] = &RTYPE__ptr_int;
      *(_DWORD *)&typ[8] = &cert->Version;
      *(_DWORD *)&typ[16] = &RTYPE_int;
      *(_DWORD *)&typ[20] = &unk_3758E8;
      typ[24] = vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadOptionalASN1Integer(
                  &tbs,
                  *(interface__0 *)&typ[4],
                  160u,
                  *(interface__0 *)&typ[16]);
      if ( typ[24] && (Version = cert->Version, Version >= 0) )
      {
        v11 = Version + 1;
        cert->Version = v11;
        if ( v11 > 3 )
        {
          v54 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
          v54->s.len = 21;
          v54->s.str = (uint8 *)"x509: invalid version";
          result._r0 = nullptr;
          result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
          result._r1.data = v54;
        }
        else
        {
          serial = (math_big_Int *)runtime_newobject((internal_abi_Type *)&RTYPE_math_big_Int);
          *(_DWORD *)&typ[4] = &RTYPE__ptr_math_big_Int;
          *(_DWORD *)&typ[8] = serial;
          typ[12] = vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1Integer(&tbs, *(interface__0 *)&typ[4]);
          if ( typ[12] )
          {
            v12 = serial;
            if ( serial->abs.len )
            {
              if ( serial->neg )
              {
                v13 = -1;
              }
              else
              {
                v13 = 1;
              }
            }
            else
            {
              v13 = 0;
            }

            if ( v13 == -1 )
            {
              *(string *)&typ[4] = internal_godebug__ptr_Setting_Value(crypto_x509_x509negativeserial);
              if ( *(_DWORD *)&typ[8] != 1 || **(_BYTE **)&typ[4] != 49 )
              {
                p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
                p_errors_errorString->s.len = 28;
                p_errors_errorString->s.str = (uint8 *)"x509: negative serial number";
                result._r0 = nullptr;
                result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
                result._r1.data = p_errors_errorString;
                return result;
              }

              internal_godebug__ptr_Setting_IncNonDefault(crypto_x509_x509negativeserial);
              v12 = serial;
            }

            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              *v1 = v12;
              v15 = cert;
              v1[1] = cert->SerialNumber;
            }
            else
            {
              v15 = cert;
            }

            v15->SerialNumber = v12;
            memset(&sigAISeq, 0, sizeof(sigAISeq));
            if ( vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1(&tbs, &sigAISeq, 48u) )
            {
              memset(&outerSigAISeq, 0, sizeof(outerSigAISeq));
              if ( vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1(&input, &outerSigAISeq, 48u) )
              {
                if ( sigAISeq.len != outerSigAISeq.len )
                {
                  v16 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
                  v16->s.len = 65;
                  v16->s.str = (uint8 *)"x509: inner and outer signature algorithm identifiers don't match";
                  result._r0 = nullptr;
                  result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
                  result._r1.data = v16;
                  return result;
                }

                *(_DWORD *)typ = outerSigAISeq.array;
                *(_DWORD *)&typ[4] = sigAISeq.array;
                *(_DWORD *)&typ[8] = outerSigAISeq.len;
                runtime_memequal();
                ((void (__fastcall *)(_DWORD, _BYTE *))loc_8ECA0)(0, v104);
                *(retval_1EA2EC *)&typ[12] = crypto_x509_parseAI(sigAISeq);
                err_tab = *(internal_abi_ITab **)&typ[60];
                ((void (*)(void))loc_8F074)();
                if ( *(_DWORD *)&typ[60] )
                {
                  result._r0 = nullptr;
                  result._r1.tab = err_tab;
                  result._r1.data = v17;
                }
                else
                {
                  ((void (*)(void))loc_8F074)();
                  *(_DWORD *)&typ[48] = crypto_x509_getSignatureAlgorithmFromAI(*(crypto_x509_pkix_AlgorithmIdentifier *)typ);
                  cert->SignatureAlgorithm = *(_DWORD *)&typ[48];
                  memset(&issuerSeq, 0, sizeof(issuerSeq));
                  typ[12] = vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1Element(&tbs, &issuerSeq, 48u);
                  if ( typ[12] )
                  {
                    v18 = issuerSeq.cap;
                    v19 = issuerSeq.array;
                    v20 = cert;
                    cert->RawIssuer.len = issuerSeq.len;
                    v20->RawIssuer.cap = v18;
                    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                    {
                      runtime_gcWriteBarrier2();
                      *v1 = v19;
                      v1[1] = v20->RawIssuer.array;
                    }

                    v20->RawIssuer.array = v19;
                    *(retval_1E9D98 *)&typ[12] = crypto_x509_parseName(issuerSeq);
                    if ( *(_DWORD *)&typ[16] )
                    {
                      result._r0 = nullptr;
                      result._r1 = *(error_0 *)&typ[16];
                    }
                    else
                    {
                      crypto_x509_pkix__ptr_Name_FillFromRDNSequence(
                        &cert->Issuer,
                        *(crypto_x509_pkix_RDNSequence_0 **)&typ[12]);
                      memset(&validity, 0, sizeof(validity));
                      if ( vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1(&tbs, &validity, 48u) )
                      {
                        v21 = ((int (__fastcall *)(_DWORD, _BYTE *))loc_8ECBC)(0, v104);
                        ((void (__fastcall *)(int, crypto_x509_pkix_Extension *))loc_8ECBC)(v21, &ext);
                        *(retval_1EA630 *)&typ[12] = crypto_x509_parseValidity(validity);
                        v22 = *(error_0 *)&typ[52];
                        err_tab = *(internal_abi_ITab **)&typ[52];
                        v94 = *(_DWORD *)&typ[56];
                        v23 = ((int (*)(void))loc_8F0AC)();
                        v24 = ((int (__fastcall *)(int, _BYTE *, crypto_x509_pkix_Extension *))loc_8F0AC)(
                                v23,
                                &typ[32],
                                &ext);
                        v25 = ((int (__fastcall *)(int, _BYTE *, _BYTE *))loc_8F0AC)(v24, v104, src);
                        ((void (__fastcall *)(int, crypto_x509_pkix_Extension *, _BYTE *))loc_8F0AC)(v25, &ext, v104);
                        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                        {
                          p_NotAfter = v26;
                          runtime_wbMove((internal_abi_Type *)&RTYPE_time_Time, v26, src);
                          v22 = (error_0)__PAIR64__(v94, (unsigned int)err_tab);
                        }

                        ((void (*)(void))loc_8F0AC)();
                        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                        {
                          p_NotAfter = &cert->NotAfter;
                          runtime_wbMove((internal_abi_Type *)&RTYPE_time_Time, &cert->NotAfter, v104);
                          v22 = (error_0)__PAIR64__(v94, (unsigned int)err_tab);
                        }

                        ((void (*)(void))loc_8F0AC)();
                        if ( v22.tab )
                        {
                          result._r0 = nullptr;
                          result._r1 = v22;
                        }
                        else
                        {
                          memset(&subjectSeq, 0, sizeof(subjectSeq));
                          typ[12] = vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1Element(
                                      &tbs,
                                      &subjectSeq,
                                      48u);
                          if ( typ[12] )
                          {
                            v27 = subjectSeq.cap;
                            v28 = subjectSeq.array;
                            v29 = cert;
                            cert->RawSubject.len = subjectSeq.len;
                            v29->RawSubject.cap = v27;
                            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                            {
                              runtime_gcWriteBarrier2();
                              *v1 = v28;
                              v1[1] = v29->RawSubject.array;
                            }

                            v29->RawSubject.array = v28;
                            *(retval_1E9D98 *)&typ[12] = crypto_x509_parseName(subjectSeq);
                            if ( *(_DWORD *)&typ[16] )
                            {
                              result._r0 = nullptr;
                              result._r1 = *(error_0 *)&typ[16];
                            }
                            else
                            {
                              crypto_x509_pkix__ptr_Name_FillFromRDNSequence(
                                &cert->Subject,
                                *(crypto_x509_pkix_RDNSequence_0 **)&typ[12]);
                              memset(&spki, 0, sizeof(spki));
                              typ[12] = vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1Element(
                                          &tbs,
                                          &spki,
                                          48u);
                              if ( !typ[12] )
                              {
                                goto LABEL_xEFF98;
                              }

                              v30 = spki.cap;
                              v31 = spki.array;
                              v32 = cert;
                              cert->RawSubjectPublicKeyInfo.len = spki.len;
                              v32->RawSubjectPublicKeyInfo.cap = v30;
                              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                              {
                                runtime_gcWriteBarrier2();
                                *v1 = v31;
                                v1[1] = v32->RawSubjectPublicKeyInfo.array;
                              }

                              v32->RawSubjectPublicKeyInfo.array = v31;
                              if ( vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1(&spki, &spki, 48u) )
                              {
                                memset(&pkAISeq, 0, sizeof(pkAISeq));
                                if ( vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1(&spki, &pkAISeq, 48u) )
                                {
                                  ((void (__fastcall *)(_DWORD, _BYTE *))loc_8ECA0)(0, v104);
                                  *(retval_1EA2EC *)&typ[12] = crypto_x509_parseAI(pkAISeq);
                                  err_tab = *(internal_abi_ITab **)&typ[60];
                                  v33 = ((int (*)(void))loc_8F074)();
                                  ((void (__fastcall *)(int, _BYTE *, crypto_x509_pkix_Extension *))loc_8F074)(
                                    v33,
                                    v104,
                                    &ext);
                                  if ( err_tab )
                                  {
                                    result._r0 = nullptr;
                                    result._r1.tab = err_tab;
                                    result._r1.data = v34;
                                  }
                                  else
                                  {
                                    *(_DWORD *)&typ[12] = crypto_x509_getPublicKeyAlgorithmFromOID(ext.Id);
                                    cert->PublicKeyAlgorithm = *(_DWORD *)&typ[12];
                                    memset(&spk, 0, sizeof(spk));
                                    typ[8] = vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1BitString(
                                               &spki,
                                               &spk);
                                    if ( typ[8] )
                                    {
                                      v35 = cert;
                                      if ( cert->PublicKeyAlgorithm )
                                      {
                                        v36 = ((int (__fastcall *)(_DWORD, crypto_x509_publicKeyInfo *))loc_8EC84)(
                                                0,
                                                &keyData);
                                        ((void (__fastcall *)(int, crypto_x509_pkix_Extension *, crypto_x509_pkix_AlgorithmIdentifier *))loc_8F074)(
                                          v36,
                                          &ext,
                                          &keyData.Algorithm);
                                        keyData.PublicKey = spk;
                                        *(retval_1EA93C *)&typ[4] = crypto_x509_parsePublicKey(&keyData);
                                        v37 = *(internal_abi_ITab **)&typ[12];
                                        v38 = *(void **)&typ[8];
                                        v39 = *(void **)&typ[16];
                                        v40 = cert;
                                        cert->PublicKey._type = *(internal_abi_Type **)&typ[4];
                                        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                                        {
                                          runtime_gcWriteBarrier2();
                                          *v1 = v38;
                                          v1[1] = v40->PublicKey.data;
                                        }

                                        v40->PublicKey.data = v38;
                                        if ( v37 )
                                        {
                                          result._r0 = nullptr;
                                          result._r1.tab = v37;
                                          result._r1.data = v39;
                                          return result;
                                        }

                                        v35 = v40;
                                      }

                                      if ( v35->Version <= 1 )
                                      {
                                        goto LABEL_xF0678;
                                      }

                                      if ( !vendor_golang_org_x_crypto_cryptobyte__ptr_String_SkipOptionalASN1(
                                              &tbs,
                                              129u) )
                                      {
                                        v44 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
                                        v44->s.len = 30;
                                        v44->s.str = (uint8 *)"x509: malformed issuerUniqueID";
                                        result._r0 = nullptr;
                                        result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
                                        result._r1.data = v44;
                                        return result;
                                      }

                                      typ[8] = vendor_golang_org_x_crypto_cryptobyte__ptr_String_SkipOptionalASN1(
                                                 &tbs,
                                                 130u);
                                      if ( !typ[8] )
                                      {
                                        v43 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
                                        v43->s.len = 31;
                                        v43->s.str = (uint8 *)"x509: malformed subjectUniqueID";
                                        result._r0 = nullptr;
                                        result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
                                        result._r1.data = v43;
                                        return result;
                                      }

                                      if ( cert->Version != 3 )
                                      {
                                        goto LABEL_xF0678;
                                      }

                                      memset(&extensions, 0, sizeof(extensions));
                                      outPresent = 0;
                                      if ( !vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadOptionalASN1(
                                              &tbs,
                                              &extensions,
                                              &outPresent,
                                              163u) )
                                      {
                                        goto LABEL_xEFDE4;
                                      }

                                      if ( !outPresent )
                                      {
                                        goto LABEL_xF0678;
                                      }

                                      v41 = ((int (__fastcall *)(_DWORD, runtime_hmap *))loc_8ECB4)(0, &h);
                                      ((void (__fastcall *)(int, _BYTE *))loc_8EC7C)(v41, v99);
                                      h.buckets = v99;
                                      h.hash0 = runtime_rand32();
                                      if ( !vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1(
                                              &extensions,
                                              &extensions,
                                              48u) )
                                      {
LABEL_xEFDE4:
                                        v42 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
                                        v42->s.len = 26;
                                        v42->s.str = (uint8 *)"x509: malformed extensions";
                                        result._r0 = nullptr;
                                        result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
                                        result._r1.data = v42;
                                        return result;
                                      }

                                      while ( extensions.len )
                                      {
                                        memset(&extension, 0, sizeof(extension));
                                        if ( !vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1(
                                                &extensions,
                                                &extension,
                                                48u) )
                                        {
                                          v68 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
                                          v68->s.len = 25;
                                          v68->s.str = (uint8 *)"x509: malformed extension";
                                          result._r0 = nullptr;
                                          result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
                                          result._r1.data = v68;
                                          return result;
                                        }

                                        ((void (__fastcall *)(_DWORD, _BYTE *))loc_8ECB4)(0, v104);
                                        *(retval_1EA758 *)&typ[12] = crypto_x509_parseExtension(extension);
                                        err_tab_0 = *(internal_abi_ITab **)&typ[40];
                                        v58 = ((int (*)(void))loc_8F09C)();
                                        ((void (__fastcall *)(int, _BYTE *, crypto_x509_pkix_Extension *))loc_8F09C)(
                                          v58,
                                          v104,
                                          &ext);
                                        if ( err_tab_0 )
                                        {
                                          result._r0 = nullptr;
                                          result._r1.tab = err_tab_0;
                                          result._r1.data = v59;
                                          return result;
                                        }

                                        *(string *)&typ[12] = encoding_asn1_ObjectIdentifier_String(ext.Id);
                                        oidStr_str = *(uint8 **)&typ[12];
                                        v75 = *(_DWORD *)&typ[16];
                                        if ( *(_BYTE *)runtime_mapaccess1_faststr(
                                                         (internal_abi_MapType *)&RTYPE_map_string_bool,
                                                         &h,
                                                         *(string *)&typ[12]) )
                                        {
                                          v102 = nullptr;
                                          v103 = 0;
                                          *(_DWORD *)&typ[8] = runtime_convTstring((string)__PAIR64__(
                                                                                             v75,
                                                                                             (unsigned int)oidStr_str));
                                          v102 = &RTYPE_string;
                                          v103 = *(_DWORD *)&typ[8];
                                          *(_DWORD *)typ = "x509: certificate contains duplicate extension with OID %q";
                                          *(_DWORD *)&typ[4] = 58;
                                          *(_DWORD *)&typ[8] = &v102;
                                          *(_DWORD *)&typ[12] = 1;
                                          *(_DWORD *)&typ[16] = 1;
                                          result._r0 = nullptr;
                                          result._r1 = fmt_Errorf(*(string *)typ, *(_slice_interface__0 *)&typ[8]);
                                          return result;
                                        }

                                        *(_DWORD *)&typ[16] = runtime_mapassign_faststr(
                                                                (internal_abi_MapType *)&RTYPE_map_string_bool,
                                                                &h,
                                                                (string)__PAIR64__(v75, (unsigned int)oidStr_str));
                                        **(_BYTE **)&typ[16] = 1;
                                        v60 = cert;
                                        v61 = cert->Extensions.cap;
                                        v62 = cert->Extensions.len + 1;
                                        v63 = cert->Extensions.array;
                                        if ( v61 < v62 )
                                        {
                                          *(runtime_slice *)&typ[20] = runtime_growslice(
                                                                         cert->Extensions.array,
                                                                         v62,
                                                                         v61,
                                                                         1,
                                                                         (internal_abi_Type *)&RTYPE_crypto_x509_pkix_Extension);
                                          v64 = *(crypto_x509_pkix_Extension **)&typ[20];
                                          v65 = *(_DWORD *)&typ[24];
                                          v66 = cert;
                                          cert->Extensions.cap = *(_DWORD *)&typ[28];
                                          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                                          {
                                            runtime_gcWriteBarrier2();
                                            *v1 = v64;
                                            v1[1] = v66->Extensions.array;
                                          }

                                          v66->Extensions.array = v64;
                                          v60 = v66;
                                          v62 = v65;
                                          v63 = v64;
                                        }

                                        v60->Extensions.len = v62;
                                        v67 = 28 * v62 - 28;
                                        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                                        {
                                          v96 = (char *)v63 + v67;
                                          runtime_wbMove(
                                            (internal_abi_Type *)&RTYPE_crypto_x509_pkix_Extension,
                                            (char *)v63 + v67,
                                            &ext);
                                        }

                                        ((void (*)(void))loc_8F09C)();
                                      }

                                      *(error_0 *)&typ[4] = crypto_x509_processExtensions(cert);
                                      if ( *(_DWORD *)&typ[4] )
                                      {
                                        result._r0 = nullptr;
                                        result._r1 = *(error_0 *)&typ[4];
                                      }
                                      else
                                      {
LABEL_xF0678:
                                        memset(&signature, 0, sizeof(signature));
                                        if ( vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1BitString(
                                               &input,
                                               &signature) )
                                        {
                                          *(_slice_uint8 *)&typ[16] = encoding_asn1_BitString_RightAlign(signature);
                                          v69 = *(_DWORD *)&typ[24];
                                          v70 = *(uint8 **)&typ[16];
                                          v71 = cert;
                                          cert->Signature.len = *(_DWORD *)&typ[20];
                                          v71->Signature.cap = v69;
                                          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                                          {
                                            runtime_gcWriteBarrier2();
                                            *v1 = v70;
                                            v1[1] = v71->Signature.array;
                                          }

                                          v71->Signature.array = v70;
                                          result._r0 = v71;
                                          result._r1 = 0;
                                        }
                                        else
                                        {
                                          v72 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
                                          v72->s.len = 25;
                                          v72->s.str = (uint8 *)"x509: malformed signature";
                                          result._r0 = nullptr;
                                          result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
                                          result._r1.data = v72;
                                        }
                                      }
                                    }
                                    else
                                    {
                                      v45 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
                                      v45->s.len = 32;
                                      v45->s.str = (uint8 *)"x509: malformed subjectPublicKey";
                                      result._r0 = nullptr;
                                      result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
                                      result._r1.data = v45;
                                    }
                                  }
                                }
                                else
                                {
                                  v46 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
                                  v46->s.len = 47;
                                  v46->s.str = (uint8 *)"x509: malformed public key algorithm identifier";
                                  result._r0 = nullptr;
                                  result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
                                  result._r1.data = v46;
                                }
                              }
                              else
                              {
LABEL_xEFF98:
                                v47 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
                                v47->s.len = 20;
                                v47->s.str = (uint8 *)"x509: malformed spki";
                                result._r0 = nullptr;
                                result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
                                result._r1.data = v47;
                              }
                            }
                          }
                          else
                          {
                            v48 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
                            v48->s.len = 22;
                            v48->s.str = (uint8 *)"x509: malformed issuer";
                            result._r0 = nullptr;
                            result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
                            result._r1.data = v48;
                          }
                        }
                      }
                      else
                      {
                        v49 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
                        v49->s.len = 24;
                        v49->s.str = (uint8 *)"x509: malformed validity";
                        result._r0 = nullptr;
                        result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
                        result._r1.data = v49;
                      }
                    }
                  }
                  else
                  {
                    v50 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
                    v50->s.len = 22;
                    v50->s.str = (uint8 *)"x509: malformed issuer";
                    result._r0 = nullptr;
                    result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
                    result._r1.data = v50;
                  }
                }
              }
              else
              {
                v51 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
                v51->s.len = 36;
                v51->s.str = (uint8 *)"x509: malformed algorithm identifier";
                result._r0 = nullptr;
                result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
                result._r1.data = v51;
              }
            }
            else
            {
              v52 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
              v52->s.len = 46;
              v52->s.str = (uint8 *)"x509: malformed signature algorithm identifier";
              result._r0 = nullptr;
              result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
              result._r1.data = v52;
            }
          }
          else
          {
            v53 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
            v53->s.len = 29;
            v53->s.str = (uint8 *)"x509: malformed serial number";
            result._r0 = nullptr;
            result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
            result._r1.data = v53;
          }
        }
      }
      else
      {
        v55 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        v55->s.len = 23;
        v55->s.str = (uint8 *)"x509: malformed version";
        result._r0 = nullptr;
        result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        result._r1.data = v55;
      }
    }
    else
    {
LABEL_xF0258:
      v56 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      v56->s.len = 31;
      v56->s.str = (uint8 *)"x509: malformed tbs certificate";
      result._r0 = nullptr;
      result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      result._r1.data = v56;
    }
  }
  else
  {
LABEL_xF02C8:
    v57 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    v57->s.len = 27;
    v57->s.str = (uint8 *)"x509: malformed certificate";
    result._r0 = nullptr;
    result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result._r1.data = v57;
  }

  return result;
}
