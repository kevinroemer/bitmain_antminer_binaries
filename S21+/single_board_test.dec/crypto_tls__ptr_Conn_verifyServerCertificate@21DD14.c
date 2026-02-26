// crypto/tls.(*Conn).verifyServerCertificate
error_0 __gostk crypto_tls__ptr_Conn_verifyServerCertificate(crypto_tls_Conn_0 *c, _slice__slice_uint8 certificates)
{
  void *InsecureSkipVerify; // r8
  int v3; // r10
  int v4; // r1
  crypto_x509_Certificate_0 **v5; // r0
  _slice_uint8 *array; // r1
  _slice_uint8 *v7; // r2
  signed __int32 v8; // r3
  signed __int32 len; // r4
  signed __int32 v10; // r2
  signed __int32 cap; // r3
  crypto_tls_activeCert_0 *v12; // r2
  int v13; // r3
  int v14; // r0
  int v15; // r3
  unsigned int v16; // r0
  unsigned int v17; // r0
  unsigned int v18; // r0
  int v19; // r0
  int v20; // r3
  int v21; // r4
  crypto_x509_Certificate_0 *v22; // r2
  crypto_x509_Certificate_0 **v23; // r5
  string a1; // r0
  errors_errorString *p_errors_errorString; // r0
  uint8 *v26; // r1
  crypto_tls_Conn_0 *v27; // r3
  crypto_tls_Config_0 *config; // r5
  _BOOL4 v29; // r6
  int (**Time)(void); // r1
  int v31; // r0
  int v32; // r0
  crypto_x509_CertPool_0 *v33; // r1
  hash<string_comma__slice_int> *v34; // r3
  runtime_hmap *v35; // r4
  int v36; // r0
  int v37; // r3
  __int32 v38; // r5
  crypto_x509_Certificate_0 **v39; // r5
  char *v40; // r0
  signed __int32 v41; // r6
  signed __int32 v42; // r1
  error_0 (*v43)(crypto_tls_ConnectionState_0); // r3
  int v44; // r0
  void (__fastcall *v45)(int); // r3
  int (**v46)(void); // r1
  int v47; // r0
  int v48; // r0
  crypto_x509_CertPool_0 *v49; // r1
  hash<string_comma__slice_int> *v50; // r3
  runtime_hmap *v51; // r4
  int v52; // r0
  int v53; // r3
  int v54; // r4
  uint8 *v55; // r5
  __int32 v56; // r4
  crypto_x509_Certificate_0 **v57; // r5
  char *v58; // r0
  signed __int32 v59; // r6
  signed __int32 v60; // r1
  RTYPE *type; // r1
  uint32 Hash; // r5
  int v63; // r1
  int (__gostk **VerifyPeerCertificate)(_slice_uint8 *, signed __int32, signed __int32, _slice__ptr_crypto_x509_Certificate_0 *, int, int); // r7
  error_0 (*v65)(crypto_tls_ConnectionState_0); // r3
  int v66; // r0
  void (__fastcall *v67)(int); // r3
  void *data; // r0
  int v69; // r3
  _slice__ptr_crypto_x509_Certificate_0 *v70; // r4
  internal_abi_ITab *v71; // r5
  crypto_x509_Certificate_0 **v72; // r6
  crypto_x509_Certificate_0 ***v73; // r0
  crypto_x509_Certificate_0 **v74; // r1
  crypto_x509_Certificate_0 **v75; // r2
  int v76; // r3
  _slice__ptr_crypto_x509_Certificate_0 *v77; // r4
  internal_abi_ITab *v78; // r5
  crypto_x509_Certificate_0 **v79; // r6
  crypto_x509_Certificate_0 ***v80; // r0
  crypto_x509_Certificate_0 **v81; // r1
  crypto_x509_Certificate_0 **v82; // r2
  _BYTE et[108]; // [sp+4h] [bp-15Ch] BYREF
  bool echRejected; // [sp+73h] [bp-EDh]
  int max; // [sp+78h] [bp-E8h]
  int i; // [sp+7Ch] [bp-E4h]
  internal_abi_ITab *err_tab_4; // [sp+80h] [bp-E0h]
  internal_abi_ITab *err_tab_3; // [sp+84h] [bp-DCh]
  internal_abi_ITab *err_tab_2; // [sp+88h] [bp-D8h]
  internal_abi_ITab *err_tab_1; // [sp+8Ch] [bp-D4h]
  signed __int32 v91; // [sp+98h] [bp-C8h]
  signed __int32 v92; // [sp+9Ch] [bp-C4h]
  crypto_x509_CertPool_0 *v93; // [sp+A0h] [bp-C0h]
  crypto_x509_CertPool_0 *v94; // [sp+A4h] [bp-BCh]
  _BYTE v95[20]; // [sp+A8h] [bp-B8h] BYREF
  uint8 *v96; // [sp+BCh] [bp-A4h]
  void *v97; // [sp+C0h] [bp-A0h]
  void *v98; // [sp+C4h] [bp-9Ch]
  crypto_x509_Certificate_0 **v99; // [sp+C8h] [bp-98h]
  crypto_x509_Certificate_0 **v100; // [sp+CCh] [bp-94h]
  crypto_tls_activeCert_0 *cert; // [sp+D8h] [bp-88h]
  crypto_x509_VerifyOptions opts; // [sp+DCh] [bp-84h] BYREF
  internal_abi_Type *v103; // [sp+140h] [bp-20h] BYREF
  void *v104; // [sp+144h] [bp-1Ch]
  char *v105; // [sp+148h] [bp-18h]
  runtime_hmap *v106; // [sp+14Ch] [bp-14h]
  hash<string_comma__slice_int> *v107; // [sp+150h] [bp-10h]
  _slice_uint8 *v108; // [sp+154h] [bp-Ch]
  _slice__ptr_crypto_x509_Certificate_0 certs; // [sp+158h] [bp-8h]
  error_0 result; // [sp+174h] [bp+14h]

  v4 = *(_DWORD *)(v3 + 8);
  certs.len = (int)runtime_makeslice(
                     (internal_abi_Type *)&RTYPE__ptr_crypto_tls_activeCert,
                     certificates.len,
                     certificates.len);
  *(_DWORD *)&et[12] = runtime_makeslice(
                         (internal_abi_Type *)&RTYPE__ptr_crypto_x509_Certificate,
                         certificates.len,
                         certificates.len);
  v5 = *(crypto_x509_Certificate_0 ***)&et[12];
  certs.array = *(crypto_x509_Certificate_0 ***)&et[12];
  array = certificates.array;
  v7 = certificates.array;
  v8 = 0;
  while ( 1 )
  {
    len = certificates.len;
    if ( certificates.len <= v8 )
    {
      break;
    }

    i = v8;
    v108 = array;
    v10 = array->len;
    cap = array->cap;
    *(_DWORD *)&et[4] = array->array;
    *(_DWORD *)&et[8] = v10;
    *(_DWORD *)&et[12] = cap;
    *(retval_209CF0 *)&et[16] = crypto_tls__ptr_certCache_newCert(crypto_tls_globalCertCache, *(_slice_uint8 *)&et[4]);
    if ( *(_DWORD *)&et[20] )
    {
      *(error_0 *)&et[8] = crypto_tls__ptr_Conn_sendAlert(c, 42u);
      *(_DWORD *)&et[4] = (*(int (__gostk **)(_DWORD))(*(_DWORD *)&et[20] + 12))(*(_DWORD *)&et[24]);
      a1 = *(string *)&et[4];
      *(_DWORD *)&et[4] = "tls: failed to parse certificate from server: ";
      *(_DWORD *)&et[8] = 46;
      *(string *)&et[20] = runtime_concatstring2(nullptr, *(string *)&et[4], a1);
      v96 = *(uint8 **)&et[20];
      p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      p_errors_errorString->s.len = *(_DWORD *)&et[24];
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        v26 = v96;
        *(_DWORD *)InsecureSkipVerify = v96;
      }
      else
      {
        v26 = v96;
      }

      p_errors_errorString->s.str = v26;
      result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      result.data = p_errors_errorString;
      return result;
    }

    v12 = *(crypto_tls_activeCert_0 **)&et[16];
    v13 = **(_DWORD **)&et[16];
    if ( *(_DWORD *)(**(_DWORD **)&et[16] + 76) == 1 )
    {
      if ( *(const internal_abi_Type **)(v13 + 80) != &RTYPE__ptr_crypto_rsa_PublicKey )
      {
        runtime_panicdottypeE(
          *(internal_abi_Type **)(v13 + 80),
          (internal_abi_Type *)&RTYPE__ptr_crypto_rsa_PublicKey,
          (internal_abi_Type *)&RTYPE_interface_);
      }

      cert = *(crypto_tls_activeCert_0 **)&et[16];
      v14 = **(_DWORD **)(v13 + 84);
      v15 = *(_DWORD *)(v14 + 8) - 1;
      if ( v15 < 0 )
      {
        v19 = 0;
      }
      else
      {
        v16 = *(_DWORD *)(*(_DWORD *)(v14 + 4) + 4 * v15);
        v17 = v16 | (v16 >> 1) | ((v16 | (v16 >> 1)) >> 2);
        v18 = v17 | (v17 >> 4) | ((v17 | (v17 >> 4)) >> 8);
        v19 = 32 - __clz(v18 | HIWORD(v18)) + 32 * v15;
      }

      *(retval_21DC44 *)&et[4] = crypto_tls_checkKeySize(v19);
      if ( !et[8] )
      {
        max = *(_DWORD *)&et[4];
        crypto_tls__ptr_Conn_sendAlert(c, 42u);
        v103 = (internal_abi_Type *)&RTYPE_int;
        v104 = runtime_convT32(max);
        *(_DWORD *)et = "tls: server sent certificate containing RSA key larger than %d bits";
        *(_DWORD *)&et[4] = 67;
        *(_DWORD *)&et[8] = &v103;
        *(_DWORD *)&et[12] = 1;
        *(_DWORD *)&et[16] = 1;
        return fmt_Errorf(*(string *)et, *(_slice_interface__0 *)&et[8]);
      }

      v12 = cert;
    }

    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *(_DWORD *)InsecureSkipVerify = v12;
      v20 = i;
      v21 = certs.len;
      *((_DWORD *)InsecureSkipVerify + 1) = *(_DWORD *)(certs.len + 4 * i);
    }
    else
    {
      v20 = i;
      v21 = certs.len;
    }

    *(_DWORD *)(v21 + 4 * v20) = v12;
    v22 = v12->cert;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *(_DWORD *)InsecureSkipVerify = v22;
      v23 = certs.array;
      *((_DWORD *)InsecureSkipVerify + 1) = certs.array[v20];
    }
    else
    {
      v23 = certs.array;
    }

    v23[v20] = v22;
    array = v108 + 1;
    v8 = v20 + 1;
    v5 = v23;
    v7 = certificates.array;
  }

  v27 = c;
  config = c->config;
  if ( config->EncryptedClientHelloConfigList.array )
  {
    v29 = !c->echAccepted;
  }
  else
  {
    v29 = 0;
  }

  echRejected = v29;
  if ( v29 )
  {
    if ( config->EncryptedClientHelloRejectionVerify )
    {
      *(crypto_tls_ConnectionState_0 *)&et[4] = crypto_tls__ptr_Conn_connectionStateLocked(c);
      ((void (*)(void))loc_8F00C)();
      v43 = *c->config->EncryptedClientHelloRejectionVerify;
      v44 = ((int (*)(void))loc_8F00C)();
      v45(v44);
      if ( *(_DWORD *)&et[100] )
      {
        *(error_0 *)&et[8] = crypto_tls__ptr_Conn_sendAlert(c, 42u);
        return *(error_0 *)&et[100];
      }
    }
    else
    {
      Time = (int (**)(void))config->Time;
      if ( !Time )
      {
        Time = (int (**)(void))&off_3233FC;
      }

      v31 = (*Time)();
      v32 = ((int (__fastcall *)(int, _BYTE *, crypto_x509_VerifyOptions *))loc_8F0AC)(v31, et, &opts);
      ((void (__fastcall *)(int, crypto_x509_VerifyOptions *, _BYTE *))loc_8F0AC)(v32, &opts, v95);
      *(_DWORD *)et = runtime_makemap_small();
      v107 = *(hash<string_comma__slice_int> **)et;
      v106 = runtime_makemap_small();
      *(_DWORD *)&et[4] = runtime_newobject((internal_abi_Type *)&RTYPE_crypto_x509_CertPool);
      v33 = *(crypto_x509_CertPool_0 **)&et[4];
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v34 = v107;
        *(_DWORD *)InsecureSkipVerify = v107;
        v35 = v106;
        *((_DWORD *)InsecureSkipVerify + 1) = v106;
      }
      else
      {
        v34 = v107;
        v35 = v106;
      }

      v94 = v33;
      v33->byName = v34;
      v33->haveSum = (map_crypto_x509_sum224_bool_0)v35;
      v36 = ((int (__fastcall *)(_DWORD, crypto_x509_VerifyOptions *))loc_8EC9C)(0, &opts);
      opts.Roots = c->config->RootCAs;
      ((void (__fastcall *)(int, _BYTE *, time_Time *))loc_8F0AC)(v36, v95, &opts.CurrentTime);
      v38 = *(_DWORD *)(v37 + 124);
      opts.DNSName.str = *(uint8 **)(v37 + 120);
      opts.DNSName.len = v38;
      opts.Intermediates = v94;
      if ( !certificates.len )
      {
        runtime_panicSliceB();
      }

      v39 = certs.array;
      v40 = (char *)certs.array + (((1 - certificates.len) >> 31) & 4);
      v105 = v40;
      v41 = certificates.len - 1;
      v92 = certificates.len - 1;
      v42 = 0;
      while ( v42 < v41 )
      {
        v91 = v42;
        crypto_x509__ptr_CertPool_AddCert(opts.Intermediates, *(crypto_x509_Certificate_0 **)&v40[4 * v42]);
        v42 = v91 + 1;
        v40 = v105;
        v39 = certs.array;
        v41 = v92;
      }

      *(_DWORD *)et = *v39;
      ((void (*)(void))loc_8F06C)();
      *(retval_1F449C *)&et[56] = crypto_x509__ptr_Certificate_Verify(
                                    *(crypto_x509_Certificate_0 **)et,
                                    *(crypto_x509_VerifyOptions *)&et[4]);
      v76 = *(_DWORD *)&et[64];
      v77 = *(_slice__ptr_crypto_x509_Certificate_0 **)&et[56];
      v78 = *(internal_abi_ITab **)&et[68];
      v79 = *(crypto_x509_Certificate_0 ***)&et[72];
      c->verifiedChains.len = *(_DWORD *)&et[60];
      c->verifiedChains.cap = v76;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *(_DWORD *)InsecureSkipVerify = v77;
        *((_DWORD *)InsecureSkipVerify + 1) = c->verifiedChains.array;
      }

      c->verifiedChains.array = v77;
      if ( v78 )
      {
        err_tab_1 = v78;
        v100 = v79;
        *(error_0 *)&et[8] = crypto_tls__ptr_Conn_sendAlert(c, 42u);
        *(_DWORD *)&et[4] = runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_CertificateVerificationError);
        v80 = *(crypto_x509_Certificate_0 ****)&et[4];
        *(_DWORD *)(*(_DWORD *)&et[4] + 4) = certificates.len;
        v80[2] = (crypto_x509_Certificate_0 **)certificates.len;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          v81 = certs.array;
          *(_DWORD *)InsecureSkipVerify = certs.array;
          v82 = v100;
          *((_DWORD *)InsecureSkipVerify + 1) = v100;
        }
        else
        {
          v81 = certs.array;
          v82 = v100;
        }

        *v80 = v81;
        v80[3] = (crypto_x509_Certificate_0 **)err_tab_1;
        v80[4] = v82;
        result.tab = (internal_abi_ITab *)"`]-";
        result.data = v80;
        return result;
      }
    }

    v5 = certs.array;
    v7 = certificates.array;
    v27 = c;
    len = certificates.len;
    v29 = echRejected;
  }
  else
  {
    InsecureSkipVerify = (void *)config->InsecureSkipVerify;
    if ( !config->InsecureSkipVerify )
    {
      v46 = (int (**)(void))config->Time;
      if ( !v46 )
      {
        v46 = (int (**)(void))&off_3233FC;
      }

      v47 = (*v46)();
      v48 = ((int (__fastcall *)(int, _BYTE *, crypto_x509_VerifyOptions *))loc_8F0AC)(v47, et, &opts);
      ((void (__fastcall *)(int, crypto_x509_VerifyOptions *, _BYTE *))loc_8F0AC)(v48, &opts, v95);
      *(_DWORD *)et = runtime_makemap_small();
      v107 = *(hash<string_comma__slice_int> **)et;
      v106 = runtime_makemap_small();
      *(_DWORD *)&et[4] = runtime_newobject((internal_abi_Type *)&RTYPE_crypto_x509_CertPool);
      v49 = *(crypto_x509_CertPool_0 **)&et[4];
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v50 = v107;
        *(_DWORD *)InsecureSkipVerify = v107;
        v51 = v106;
        *((_DWORD *)InsecureSkipVerify + 1) = v106;
      }
      else
      {
        v50 = v107;
        v51 = v106;
      }

      v93 = v49;
      v49->byName = v50;
      v49->haveSum = (map_crypto_x509_sum224_bool_0)v51;
      v52 = ((int (__fastcall *)(_DWORD, crypto_x509_VerifyOptions *))loc_8EC9C)(0, &opts);
      opts.Roots = c->config->RootCAs;
      ((void (__fastcall *)(int, _BYTE *, time_Time *))loc_8F0AC)(v52, v95, &opts.CurrentTime);
      v54 = *(_DWORD *)(v53 + 44);
      v55 = *(uint8 **)(v54 + 64);
      v56 = *(_DWORD *)(v54 + 68);
      opts.DNSName.str = v55;
      opts.DNSName.len = v56;
      opts.Intermediates = v93;
      if ( !certificates.len )
      {
        runtime_panicSliceB();
      }

      v57 = certs.array;
      v58 = (char *)certs.array + (((1 - certificates.len) >> 31) & 4);
      v105 = v58;
      v59 = certificates.len - 1;
      v92 = certificates.len - 1;
      v60 = 0;
      while ( v60 < v59 )
      {
        v91 = v60;
        crypto_x509__ptr_CertPool_AddCert(opts.Intermediates, *(crypto_x509_Certificate_0 **)&v58[4 * v60]);
        v60 = v91 + 1;
        v58 = v105;
        v57 = certs.array;
        v59 = v92;
      }

      *(_DWORD *)et = *v57;
      ((void (*)(void))loc_8F06C)();
      *(retval_1F449C *)&et[56] = crypto_x509__ptr_Certificate_Verify(
                                    *(crypto_x509_Certificate_0 **)et,
                                    *(crypto_x509_VerifyOptions *)&et[4]);
      v69 = *(_DWORD *)&et[64];
      v70 = *(_slice__ptr_crypto_x509_Certificate_0 **)&et[56];
      v71 = *(internal_abi_ITab **)&et[68];
      v72 = *(crypto_x509_Certificate_0 ***)&et[72];
      c->verifiedChains.len = *(_DWORD *)&et[60];
      c->verifiedChains.cap = v69;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *(_DWORD *)InsecureSkipVerify = v70;
        *((_DWORD *)InsecureSkipVerify + 1) = c->verifiedChains.array;
      }

      c->verifiedChains.array = v70;
      if ( v71 )
      {
        err_tab_2 = v71;
        v99 = v72;
        *(error_0 *)&et[8] = crypto_tls__ptr_Conn_sendAlert(c, 42u);
        *(_DWORD *)&et[4] = runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_CertificateVerificationError);
        v73 = *(crypto_x509_Certificate_0 ****)&et[4];
        *(_DWORD *)(*(_DWORD *)&et[4] + 4) = certificates.len;
        v73[2] = (crypto_x509_Certificate_0 **)certificates.len;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          v74 = certs.array;
          *(_DWORD *)InsecureSkipVerify = certs.array;
          v75 = v99;
          *((_DWORD *)InsecureSkipVerify + 1) = v99;
        }
        else
        {
          v74 = certs.array;
          v75 = v99;
        }

        *v73 = v74;
        v73[3] = (crypto_x509_Certificate_0 **)err_tab_2;
        v73[4] = v75;
        result.tab = (internal_abi_ITab *)"`]-";
        result.data = v73;
        return result;
      }

      v5 = certs.array;
      v7 = certificates.array;
      v27 = c;
      len = certificates.len;
      v29 = echRejected;
    }
  }

  if ( !len )
  {
    runtime_panicIndex();
  }

  type = (*v5)->PublicKey._type;
  if ( !type )
  {
    goto LABEL_xE4E0;
  }

  Hash = type->Hash;
  if ( Hash == 1271841117 )
  {
    if ( type != &RTYPE__ptr_crypto_rsa_PublicKey )
    {
LABEL_xE4E0:
      *(error_0 *)&et[8] = crypto_tls__ptr_Conn_sendAlert(v27, 43u);
      v103 = nullptr;
      v104 = nullptr;
      data = (*certs.array)->PublicKey.data;
      v103 = (*certs.array)->PublicKey._type;
      v104 = data;
      *(_DWORD *)et = "tls: server's certificate contains an unsupported type of public key: %T";
      *(_DWORD *)&et[4] = 72;
      *(_DWORD *)&et[8] = &v103;
      *(_DWORD *)&et[12] = 1;
      *(_DWORD *)&et[16] = 1;
      return fmt_Errorf(*(string *)et, *(_slice_interface__0 *)&et[8]);
    }
  }

  else if ( Hash == -1938041971 )
  {
    if ( type != &RTYPE__ptr_crypto_ecdsa_PublicKey )
    {
      goto LABEL_xE4E0;
    }
  }

  else if ( Hash != -1059461980 || type != &RTYPE_crypto_ed25519_PublicKey )
  {
    goto LABEL_xE4E0;
  }

  v27->activeCertHandles.len = len;
  v27->activeCertHandles.cap = len;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier4();
    v63 = certs.len;
    *(_DWORD *)InsecureSkipVerify = certs.len;
    *((_DWORD *)InsecureSkipVerify + 1) = v27->activeCertHandles.array;
    *((_DWORD *)InsecureSkipVerify + 2) = v5;
    *((_DWORD *)InsecureSkipVerify + 3) = v27->peerCertificates.array;
  }
  else
  {
    v63 = certs.len;
  }

  v27->activeCertHandles.array = (crypto_tls_activeCert_0 **)v63;
  v27->peerCertificates.len = len;
  v27->peerCertificates.cap = len;
  v27->peerCertificates.array = v5;
  VerifyPeerCertificate = (int (__gostk **)(_slice_uint8 *, signed __int32, signed __int32, _slice__ptr_crypto_x509_Certificate_0 *, int, int))v27->config->VerifyPeerCertificate;
  if ( VerifyPeerCertificate && !v29 )
  {
    *(_DWORD *)&et[24] = (*VerifyPeerCertificate)(
                           v7,
                           len,
                           certificates.cap,
                           v27->verifiedChains.array,
                           v27->verifiedChains.len,
                           v27->verifiedChains.cap);
    if ( *(_DWORD *)&et[24] )
    {
      err_tab_3 = *(internal_abi_ITab **)&et[24];
      v98 = *(void **)&et[28];
      *(error_0 *)&et[8] = crypto_tls__ptr_Conn_sendAlert(c, 42u);
      result.tab = err_tab_3;
      result.data = v98;
      return result;
    }

    v27 = c;
    v29 = echRejected;
  }

  if ( !v27->config->VerifyConnection )
  {
    return 0;
  }

  if ( v29 )
  {
    return 0;
  }

  *(crypto_tls_ConnectionState_0 *)&et[4] = crypto_tls__ptr_Conn_connectionStateLocked(v27);
  ((void (*)(void))loc_8F00C)();
  v65 = *c->config->VerifyConnection;
  v66 = ((int (*)(void))loc_8F00C)();
  v67(v66);
  if ( !*(_DWORD *)&et[100] )
  {
    return 0;
  }

  v97 = *(void **)&et[104];
  err_tab_4 = *(internal_abi_ITab **)&et[100];
  *(error_0 *)&et[8] = crypto_tls__ptr_Conn_sendAlert(c, 42u);
  result.tab = err_tab_4;
  result.data = v97;
  return result;
}
