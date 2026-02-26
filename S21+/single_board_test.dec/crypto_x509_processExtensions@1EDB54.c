// crypto/x509.processExtensions
error_0 __gostk crypto_x509_processExtensions(crypto_x509_Certificate_0 *out)
{
  signed __int32 *v1; // r8
  int v2; // r10
  int v3; // r1
  crypto_x509_pkix_Extension *array; // r3
  signed __int32 i; // r4
  crypto_x509_pkix_Extension *v6; // r3
  int v7; // r0
  int v8; // r0
  signed __int32 v9; // r3
  uint8 *v10; // r4
  signed __int32 v11; // r1
  net_IP *v12; // r3
  string *v13; // r4
  signed __int32 v14; // r5
  signed __int32 v15; // r6
  signed __int32 v16; // r7
  signed __int32 v17; // r9
  signed __int32 v18; // r12
  string *v19; // lr
  crypto_x509_Certificate_0 *v20; // r2
  string *v21; // r12
  signed __int32 *v22; // r0
  uint8 *v23; // r2
  signed __int32 v24; // r3
  int v25; // r0
  __int64 v26; // r0
  crypto_x509_OID *v27; // r2
  internal_abi_ITab *v28; // r3
  encoding_asn1_ObjectIdentifier *v29; // r0
  crypto_x509_Certificate_0 *v30; // r2
  crypto_x509_OID *v31; // r0
  int len; // r3
  signed __int32 j; // r1
  crypto_x509_Certificate_0 *v34; // r0
  unsigned __int32 v35; // r5
  unsigned int v36; // r6
  encoding_asn1_ObjectIdentifier *v37; // r7
  signed __int32 v38; // r9
  signed __int32 v39; // r12
  encoding_asn1_ObjectIdentifier *v40; // r1
  unsigned int v41; // r2
  crypto_x509_Certificate_0 *v42; // r3
  int v43; // r5
  char *v44; // r6
  signed __int32 *v45; // r1
  errors_errorString *v46; // r0
  errors_errorString *v47; // r0
  errors_errorString *p_errors_errorString; // r0
  errors_errorString *v49; // r0
  errors_errorString *v50; // r0
  signed __int32 k; // r1
  signed __int32 m; // r1
  crypto_x509_Certificate_0 *v53; // r0
  unsigned __int32 cap; // r1
  unsigned int v55; // r2
  string *v56; // r3
  unsigned __int64 v57; // r4
  string *v58; // r1
  crypto_x509_Certificate_0 *v59; // r3
  unsigned int v60; // r6
  crypto_x509_Certificate_0 *v61; // r0
  unsigned __int32 v62; // r1
  unsigned int v63; // r2
  string *v64; // r3
  unsigned __int64 v65; // r4
  string *v66; // r1
  crypto_x509_Certificate_0 *v67; // r3
  unsigned int v68; // r6
  signed __int32 *v69; // r1
  __int64 v70; // r2
  crypto_x509_Certificate_0 *v71; // r0
  unsigned __int32 v72; // r4
  unsigned int v73; // r5
  encoding_asn1_ObjectIdentifier *v74; // r6
  encoding_asn1_ObjectIdentifier *v75; // r1
  unsigned int v76; // r2
  crypto_x509_Certificate_0 *v77; // r3
  int v78; // r4
  crypto_x509_Certificate_0 *v79; // r0
  unsigned __int32 v80; // r1
  unsigned int v81; // r2
  string *v82; // r3
  unsigned __int64 v83; // r4
  string *v84; // r1
  crypto_x509_Certificate_0 *v85; // r3
  unsigned int v86; // r6
  errors_errorString *v87; // r0
  _BYTE der[48]; // [sp+4h] [bp-138h]
  bool outPresent; // [sp+37h] [bp-105h] BYREF
  __int64 v91; // [sp+38h] [bp-104h]
  internal_abi_ITab *v92; // [sp+40h] [bp-FCh]
  signed __int32 v93; // [sp+44h] [bp-F8h]
  signed __int32 v94; // [sp+48h] [bp-F4h]
  signed __int32 v95; // [sp+4Ch] [bp-F0h]
  vendor_golang_org_x_crypto_cryptobyte_String val_1; // [sp+50h] [bp-ECh] BYREF
  vendor_golang_org_x_crypto_cryptobyte_String val_0; // [sp+5Ch] [bp-E0h] BYREF
  vendor_golang_org_x_crypto_cryptobyte_String val; // [sp+68h] [bp-D4h] BYREF
  _ptr_net_url_URL *v99; // [sp+74h] [bp-C8h] BYREF
  signed __int32 v100; // [sp+78h] [bp-C4h]
  signed __int32 *v101; // [sp+7Ch] [bp-C0h]
  vendor_golang_org_x_crypto_cryptobyte_String uri; // [sp+80h] [bp-BCh] BYREF
  vendor_golang_org_x_crypto_cryptobyte_String skid; // [sp+8Ch] [bp-B0h] BYREF
  signed __int32 *v104; // [sp+98h] [bp-A4h]
  encoding_asn1_ObjectIdentifier method; // [sp+9Ch] [bp-A0h] BYREF
  net_IP *v106; // [sp+A8h] [bp-94h] BYREF
  signed __int32 v107; // [sp+ACh] [bp-90h]
  signed __int32 v108; // [sp+B0h] [bp-8Ch]
  void *v109; // [sp+B4h] [bp-88h]
  string *v110; // [sp+B8h] [bp-84h] BYREF
  signed __int32 v111; // [sp+BCh] [bp-80h]
  signed __int32 v112; // [sp+C0h] [bp-7Ch]
  crypto_x509_pkix_Extension e; // [sp+C4h] [bp-78h]
  vendor_golang_org_x_crypto_cryptobyte_String dpNameDER; // [sp+E0h] [bp-5Ch] BYREF
  vendor_golang_org_x_crypto_cryptobyte_String dpDER; // [sp+ECh] [bp-50h] BYREF
  string *v116; // [sp+F8h] [bp-44h] BYREF
  signed __int32 v117; // [sp+FCh] [bp-40h]
  signed __int32 v118; // [sp+100h] [bp-3Ch]
  vendor_golang_org_x_crypto_cryptobyte_String aiaDER; // [sp+104h] [bp-38h] BYREF
  crypto_x509_OID *v120; // [sp+110h] [bp-2Ch]
  unsigned int v121; // [sp+114h] [bp-28h]
  signed __int32 *v122; // [sp+118h] [bp-24h]
  signed __int32 v123; // [sp+11Ch] [bp-20h]
  _ptr_net_url_URL *v124; // [sp+120h] [bp-1Ch]
  crypto_x509_pkix_Extension *v125; // [sp+124h] [bp-18h]
  error_0 (*v126[5])(int, _slice_uint8); // [sp+128h] [bp-14h] BYREF
  error_0 result; // [sp+144h] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  array = out->Extensions.array;
  for ( i = out->Extensions.len; ; --i )
  {
    if ( i <= 0 )
    {
      result.tab = nullptr;
      result.data = nullptr;
      return result;
    }

    v95 = i;
    v125 = array;
    ((void (*)(void))loc_8F09C)();
    if ( e.Id.len != 4 || *e.Id.array != 2 || e.Id.array[1] != 5 || e.Id.array[2] != 29 )
    {
      if ( crypto_x509_oidExtensionAuthorityInfoAccess.len == e.Id.len )
      {
        for ( j = 0; j < e.Id.len; ++j )
        {
          v1 = (signed __int32 *)crypto_x509_oidExtensionAuthorityInfoAccess.array[j];
          if ( v1 != (signed __int32 *)e.Id.array[j] )
          {
            goto LABEL_xE1C8;
          }
        }

        if ( e.Critical )
        {
          v50 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
          v50->s.len = 55;
          v50->s.str = (uint8 *)"x509: authority info access incorrectly marked critical";
          result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
          result.data = v50;
          return result;
        }

        val_1 = (vendor_golang_org_x_crypto_cryptobyte_String)e.Value;
        der[12] = vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1(&val_1, &val_1, 48u);
        if ( !der[12] )
        {
LABEL_xE214:
          v49 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
          v49->s.len = 35;
          v49->s.str = (uint8 *)"x509: invalid authority info access";
          result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
          result.data = v49;
          return result;
        }

LABEL_xE4E8:
        while ( val_1.len )
        {
          memset(&aiaDER, 0, sizeof(aiaDER));
          der[12] = vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1(&val_1, &aiaDER, 48u);
          if ( !der[12] )
          {
            goto LABEL_xE214;
          }

          memset(&method, 0, sizeof(method));
          der[8] = vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1ObjectIdentifier(&aiaDER, &method);
          if ( !der[8] )
          {
            goto LABEL_xE214;
          }

          if ( aiaDER.len && *aiaDER.array == 134 )
          {
            der[12] = vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1(&aiaDER, &aiaDER, 134u);
            if ( !der[12] )
            {
              goto LABEL_xE214;
            }

            if ( crypto_x509_oidAuthorityInfoAccessOcsp.len == method.len )
            {
              for ( k = 0; k < method.len; ++k )
              {
                if ( crypto_x509_oidAuthorityInfoAccessOcsp.array[k] != method.array[k] )
                {
                  goto LABEL_xE5D4;
                }
              }

              *(string *)&der[12] = runtime_slicebytetostring(nullptr, aiaDER.array, aiaDER.len);
              v53 = out;
              cap = out->OCSPServer.cap;
              v55 = out->OCSPServer.len + 1;
              v56 = out->OCSPServer.array;
              v57 = *(_QWORD *)&der[12];
              if ( cap < v55 )
              {
                v94 = *(_DWORD *)&der[16];
                v121 = *(_DWORD *)&der[12];
                *(runtime_slice *)&der[20] = runtime_growslice(v56, v55, cap, 1, (internal_abi_Type *)&RTYPE_string);
                v58 = *(string **)&der[20];
                v55 = *(_DWORD *)&der[24];
                v59 = out;
                out->OCSPServer.cap = *(_DWORD *)&der[28];
                if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                {
                  runtime_gcWriteBarrier2();
                  *v1 = (signed __int32)v58;
                  v1[1] = (signed __int32)v59->OCSPServer.array;
                }

                v59->OCSPServer.array = v58;
                v53 = v59;
                v57 = __PAIR64__(v94, v121);
                v56 = v58;
              }

              v53->OCSPServer.len = v55;
              v60 = v55 - 1;
              v56[v55 - 1].len = HIDWORD(v57);
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier2();
                *v1 = v57;
                v1[1] = (signed __int32)v56[v60].str;
              }

              v56[v60].str = (uint8 *)v57;
            }
            else
            {
LABEL_xE5D4:
              if ( crypto_x509_oidAuthorityInfoAccessIssuers.len == method.len )
              {
                for ( m = 0; m < method.len; ++m )
                {
                  if ( crypto_x509_oidAuthorityInfoAccessIssuers.array[m] != method.array[m] )
                  {
                    goto LABEL_xE4E8;
                  }
                }

                *(string *)&der[12] = runtime_slicebytetostring(nullptr, aiaDER.array, aiaDER.len);
                v61 = out;
                v62 = out->IssuingCertificateURL.cap;
                v63 = out->IssuingCertificateURL.len + 1;
                v64 = out->IssuingCertificateURL.array;
                v65 = *(_QWORD *)&der[12];
                if ( v62 < v63 )
                {
                  v121 = *(_DWORD *)&der[12];
                  v94 = *(_DWORD *)&der[16];
                  *(runtime_slice *)&der[20] = runtime_growslice(v64, v63, v62, 1, (internal_abi_Type *)&RTYPE_string);
                  v66 = *(string **)&der[20];
                  v63 = *(_DWORD *)&der[24];
                  v67 = out;
                  out->IssuingCertificateURL.cap = *(_DWORD *)&der[28];
                  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                  {
                    runtime_gcWriteBarrier2();
                    *v1 = (signed __int32)v66;
                    v1[1] = (signed __int32)v67->IssuingCertificateURL.array;
                  }

                  v67->IssuingCertificateURL.array = v66;
                  v61 = v67;
                  v65 = __PAIR64__(v94, v121);
                  v64 = v66;
                }

                v61->IssuingCertificateURL.len = v63;
                v68 = v63 - 1;
                v64[v63 - 1].len = HIDWORD(v65);
                if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                {
                  runtime_gcWriteBarrier2();
                  *v1 = v65;
                  v1[1] = (signed __int32)v64[v68].str;
                }

                v64[v68].str = (uint8 *)v65;
              }
            }
          }
        }

        v6 = v125;
        i = v95;
        v8 = 0;
      }
      else
      {
LABEL_xE1C8:
        v8 = 1;
      }

      goto LABEL_xE228;
    }

    v7 = e.Id.array[3];
    if ( v7 <= 19 )
    {
      if ( v7 > 15 )
      {
        if ( v7 == 17 )
        {
          v116 = nullptr;
          v117 = 0;
          v118 = 0;
          v110 = nullptr;
          v111 = 0;
          v112 = 0;
          v106 = nullptr;
          v107 = 0;
          v108 = 0;
          v99 = nullptr;
          v100 = 0;
          v101 = nullptr;
          v126[0] = crypto_x509_processExtensions_parseSANExtension_func1;
          v126[1] = (error_0 (*)(int, _slice_uint8))&v110;
          v126[2] = (error_0 (*)(int, _slice_uint8))&v116;
          v126[3] = (error_0 (*)(int, _slice_uint8))&v99;
          v126[4] = (error_0 (*)(int, _slice_uint8))&v106;
          *(error_0 *)&der[16] = crypto_x509_forEachSAN((vendor_golang_org_x_crypto_cryptobyte_String)e.Value, v126);
          v11 = v118;
          v124 = v99;
          v12 = v106;
          v13 = v110;
          v14 = v100;
          v15 = v107;
          v16 = v111;
          v1 = v101;
          v17 = v112;
          v18 = v108;
          v19 = v116;
          v109 = *(void **)&der[20];
          v92 = *(internal_abi_ITab **)&der[16];
          v20 = out;
          out->DNSNames.len = v117;
          out->DNSNames.cap = v11;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            v123 = (signed __int32)v19;
            v94 = v18;
            runtime_gcWriteBarrier8();
            v21 = (string *)v123;
            *v1 = v123;
            v1[1] = (signed __int32)v20->DNSNames.array;
            v1[2] = (signed __int32)v13;
            v1[3] = (signed __int32)v20->EmailAddresses.array;
            v1[4] = (signed __int32)v12;
            v1[5] = (signed __int32)v20->IPAddresses.array;
            v1[6] = (signed __int32)v124;
            v1[7] = (signed __int32)v20->URIs.array;
            v1 = v22;
            v19 = v21;
            v18 = v94;
          }

          v20->DNSNames.array = v19;
          v20->EmailAddresses.len = v16;
          v20->EmailAddresses.cap = v17;
          v20->EmailAddresses.array = v13;
          v20->IPAddresses.len = v15;
          v20->IPAddresses.cap = v18;
          v20->IPAddresses.array = v12;
          v20->URIs.len = v14;
          v20->URIs.cap = (signed __int32)v1;
          v20->URIs.array = v124;
          if ( v92 )
          {
            result.tab = v92;
            result.data = v109;
            return result;
          }

          v8 = !v20->DNSNames.len && !v20->EmailAddresses.len && !v20->IPAddresses.len && !v14;
          v6 = v125;
          i = v95;
        }
        else
        {
          if ( v7 != 19 )
          {
            goto LABEL_xDFC4;
          }

          *(retval_1EB828 *)&der[12] = crypto_x509_parseBasicConstraintsExtension((vendor_golang_org_x_crypto_cryptobyte_String)e.Value);
          out->IsCA = der[12];
          out->MaxPathLen = *(_DWORD *)&der[16];
          if ( *(_DWORD *)&der[20] )
          {
            return *(error_0 *)&der[20];
          }

          out->BasicConstraintsValid = 1;
          out->MaxPathLenZero = out->MaxPathLen == 0;
          v6 = v125;
          i = v95;
          v8 = 0;
        }
      }

      else if ( v7 == 14 )
      {
        if ( e.Critical )
        {
          v47 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
          v47->s.len = 56;
          v47->s.str = (uint8 *)"x509: subject key identifier incorrectly marked critical";
          result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
          result.data = v47;
          return result;
        }

        val_0 = (vendor_golang_org_x_crypto_cryptobyte_String)e.Value;
        memset(&skid, 0, sizeof(skid));
        der[12] = vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1(&val_0, &skid, 4u);
        if ( !der[12] )
        {
          v46 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
          v46->s.len = 36;
          v46->s.str = (uint8 *)"x509: invalid subject key identifier";
          result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
          result.data = v46;
          return result;
        }

        v9 = skid.cap;
        v10 = skid.array;
        out->SubjectKeyId.len = skid.len;
        out->SubjectKeyId.cap = v9;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v1 = (signed __int32)v10;
          v1[1] = (signed __int32)out->SubjectKeyId.array;
        }

        out->SubjectKeyId.array = v10;
        v6 = v125;
        i = v95;
        v8 = 0;
      }
      else
      {
        if ( v7 != 15 )
        {
          goto LABEL_xDFC4;
        }

        *(retval_1EB6D8 *)&der[12] = crypto_x509_parseKeyUsageExtension((vendor_golang_org_x_crypto_cryptobyte_String)e.Value);
        out->KeyUsage = *(_DWORD *)&der[12];
        if ( *(_DWORD *)&der[16] )
        {
          return *(error_0 *)&der[16];
        }

        v6 = v125;
        i = v95;
        v8 = 0;
      }

      goto LABEL_xE228;
    }

    if ( v7 <= 31 )
    {
      break;
    }

    switch ( v7 )
    {
      case ' ':
        *(retval_1EC0BC *)&der[12] = crypto_x509_parseCertificatePoliciesExtension((vendor_golang_org_x_crypto_cryptobyte_String)e.Value);
        v26 = *(_QWORD *)&der[16];
        v27 = *(crypto_x509_OID **)&der[12];
        v28 = *(internal_abi_ITab **)&der[24];
        *(_QWORD *)&out->Policies.len = *(_QWORD *)&der[16];
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v1 = (signed __int32)v27;
          v1[1] = (signed __int32)out->Policies.array;
        }

        out->Policies.array = v27;
        if ( v28 )
        {
          result.tab = v28;
          result.data = *(void **)&der[28];
          return result;
        }

        v94 = v26;
        *(_DWORD *)&der[12] = runtime_makeslice((internal_abi_Type *)&RTYPE_encoding_asn1_ObjectIdentifier, 0, v26);
        v29 = *(encoding_asn1_ObjectIdentifier **)&der[12];
        v30 = out;
        out->PolicyIdentifiers.len = 0;
        out->PolicyIdentifiers.cap = v94;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v1 = (signed __int32)v29;
          v1[1] = (signed __int32)v30->PolicyIdentifiers.array;
        }

        v30->PolicyIdentifiers.array = v29;
        v31 = v30->Policies.array;
        len = v30->Policies.len;
        while ( len > 0 )
        {
          v94 = len;
          v120 = v31;
          *(retval_1E93B0 *)&der[12] = crypto_x509_OID_toASN1OID(*v31);
          v69 = *(signed __int32 **)&der[12];
          v70 = *(_QWORD *)&der[16];
          if ( der[24] )
          {
            v71 = out;
            v72 = out->PolicyIdentifiers.cap;
            v73 = out->PolicyIdentifiers.len + 1;
            v74 = out->PolicyIdentifiers.array;
            if ( v72 < v73 )
            {
              v91 = *(_QWORD *)&der[16];
              v104 = *(signed __int32 **)&der[12];
              *(runtime_slice *)&der[20] = runtime_growslice(
                                             v74,
                                             v73,
                                             v72,
                                             1,
                                             (internal_abi_Type *)&RTYPE_encoding_asn1_ObjectIdentifier);
              v75 = *(encoding_asn1_ObjectIdentifier **)&der[20];
              v76 = *(_DWORD *)&der[24];
              v77 = out;
              out->PolicyIdentifiers.cap = *(_DWORD *)&der[28];
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier2();
                *v1 = (signed __int32)v75;
                v1[1] = (signed __int32)v77->PolicyIdentifiers.array;
              }

              v77->PolicyIdentifiers.array = v75;
              v71 = v77;
              v73 = v76;
              v74 = v75;
              v69 = v104;
              v70 = v91;
            }

            v71->PolicyIdentifiers.len = v73;
            v78 = 12 * v73 - 12;
            *(_QWORD *)((char *)&v74->len + v78) = v70;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              *v1 = (signed __int32)v69;
              v1[1] = *(signed __int32 *)((char *)&v74->array + v78);
            }

            *(signed __int32 **)((char *)&v74->array + v78) = v69;
          }

          len = v94 - 1;
          v31 = v120 + 1;
        }

        v6 = v125;
        i = v95;
        v8 = 0;
        break;

      case '#':
        ((void (*)(void))loc_8F09C)();
        *(retval_1EBB64 *)&der[28] = crypto_x509_parseAuthorityKeyIdentifier(*(crypto_x509_pkix_Extension *)der);
        out->AuthorityKeyId.len = *(_DWORD *)&der[32];
        out->AuthorityKeyId.cap = *(_DWORD *)&der[36];
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v1 = *(_DWORD *)&der[28];
          v1[1] = (signed __int32)out->AuthorityKeyId.array;
        }

        out->AuthorityKeyId.array = *(uint8 **)&der[28];
        if ( *(_DWORD *)&der[40] )
        {
          return *(error_0 *)&der[40];
        }

        v6 = v125;
        i = v95;
        v8 = 0;
        break;

      case '%':
        *(retval_1EBD50 *)&der[12] = crypto_x509_parseExtKeyUsageExtension((vendor_golang_org_x_crypto_cryptobyte_String)e.Value);
        v23 = *(uint8 **)&der[12];
        v24 = *(_DWORD *)&der[24];
        v1 = (signed __int32 *)out;
        out->ExtKeyUsage.len = *(_DWORD *)&der[16];
        out->ExtKeyUsage.cap = *(_DWORD *)&der[20];
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier4();
          out->Raw.array = v23;
          out->Raw.len = *(_DWORD *)(v25 + 424);
          out->Raw.cap = v24;
          out->RawTBSCertificate.array = *(uint8 **)(v25 + 436);
          v1 = (signed __int32 *)v25;
        }

        v1[106] = (signed __int32)v23;
        v1[110] = *(_DWORD *)&der[28];
        v1[111] = *(_DWORD *)&der[32];
        v1[109] = v24;
        if ( *(_DWORD *)&der[36] )
        {
          return *(error_0 *)&der[36];
        }

        v6 = v125;
        i = v95;
        v8 = 0;
        break;

      default:
        goto LABEL_xDFC4;
    }

LABEL_xE228:
    if ( e.Critical )
    {
      if ( v8 )
      {
        v34 = out;
        v35 = out->UnhandledCriticalExtensions.cap;
        v36 = out->UnhandledCriticalExtensions.len + 1;
        v37 = out->UnhandledCriticalExtensions.array;
        v1 = e.Id.array;
        v38 = e.Id.len;
        v39 = e.Id.cap;
        if ( v35 < v36 )
        {
          v122 = e.Id.array;
          v94 = e.Id.len;
          v93 = e.Id.cap;
          *(runtime_slice *)&der[20] = runtime_growslice(
                                         v37,
                                         v36,
                                         v35,
                                         1,
                                         (internal_abi_Type *)&RTYPE_encoding_asn1_ObjectIdentifier);
          v40 = *(encoding_asn1_ObjectIdentifier **)&der[20];
          v41 = *(_DWORD *)&der[24];
          v42 = out;
          out->UnhandledCriticalExtensions.cap = *(_DWORD *)&der[28];
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *v1 = (signed __int32)v40;
            v1[1] = (signed __int32)v42->UnhandledCriticalExtensions.array;
          }

          v42->UnhandledCriticalExtensions.array = v40;
          v34 = v42;
          v6 = v125;
          i = v95;
          v1 = v122;
          v38 = v94;
          v39 = v93;
          v36 = v41;
          v37 = v40;
        }

        v34->UnhandledCriticalExtensions.len = v36;
        v43 = 12 * v36 - 12;
        v44 = (char *)v37 + v43;
        *((_DWORD *)v44 + 1) = v38;
        *((_DWORD *)v44 + 2) = v39;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v1 = (signed __int32)v45;
          v1[1] = *(signed __int32 *)((char *)&v37->array + v43);
          v1 = v45;
        }

        *(signed __int32 **)((char *)&v37->array + v43) = v1;
      }
    }

    array = v6 + 1;
  }

  if ( v7 == 30 )
  {
    ((void (*)(void))loc_8F09C)();
    *(retval_1EC400 *)&der[32] = crypto_x509_parseNameConstraintsExtension(out, *(crypto_x509_pkix_Extension *)&der[4]);
    if ( *(_DWORD *)&der[36] )
    {
      return *(error_0 *)&der[36];
    }

    v8 = der[32];
    v6 = v125;
    i = v95;
    goto LABEL_xE228;
  }

  if ( v7 != 31 )
  {
LABEL_xDFC4:
    v8 = 1;
    goto LABEL_xE228;
  }

  val = (vendor_golang_org_x_crypto_cryptobyte_String)e.Value;
  der[12] = vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1(&val, &val, 48u);
  if ( der[12] )
  {
    while ( 1 )
    {
      if ( !val.len )
      {
        v6 = v125;
        i = v95;
        v8 = 0;
        goto LABEL_xE228;
      }

      memset(&dpDER, 0, sizeof(dpDER));
      if ( !vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1(&val, &dpDER, 48u) )
      {
        break;
      }

      memset(&dpNameDER, 0, sizeof(dpNameDER));
      outPresent = 0;
      der[16] = vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadOptionalASN1(
                  &dpDER,
                  &dpNameDER,
                  &outPresent,
                  160u);
      if ( !der[16] )
      {
        break;
      }

      if ( outPresent )
      {
        der[12] = vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1(&dpNameDER, &dpNameDER, 160u);
        if ( !der[12] )
        {
          break;
        }

        while ( dpNameDER.len && *dpNameDER.array == 134 )
        {
          memset(&uri, 0, sizeof(uri));
          if ( !vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1(&dpNameDER, &uri, 134u) )
          {
            goto LABEL_xECC0;
          }

          *(string *)&der[12] = runtime_slicebytetostring(nullptr, uri.array, uri.len);
          v79 = out;
          v80 = out->CRLDistributionPoints.cap;
          v81 = out->CRLDistributionPoints.len + 1;
          v82 = out->CRLDistributionPoints.array;
          v83 = *(_QWORD *)&der[12];
          if ( v80 < v81 )
          {
            v121 = *(_DWORD *)&der[12];
            v94 = *(_DWORD *)&der[16];
            *(runtime_slice *)&der[20] = runtime_growslice(v82, v81, v80, 1, (internal_abi_Type *)&RTYPE_string);
            v84 = *(string **)&der[20];
            v81 = *(_DWORD *)&der[24];
            v85 = out;
            out->CRLDistributionPoints.cap = *(_DWORD *)&der[28];
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              *v1 = (signed __int32)v84;
              v1[1] = (signed __int32)v85->CRLDistributionPoints.array;
            }

            v85->CRLDistributionPoints.array = v84;
            v79 = v85;
            v83 = __PAIR64__(v94, v121);
            v82 = v84;
          }

          v79->CRLDistributionPoints.len = v81;
          v86 = v81 - 1;
          v82[v81 - 1].len = HIDWORD(v83);
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *v1 = v83;
            v1[1] = (signed __int32)v82[v86].str;
          }

          v82[v86].str = (uint8 *)v83;
        }
      }
    }

LABEL_xECC0:
    v87 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    v87->s.len = 36;
    v87->s.str = (uint8 *)"x509: invalid CRL distribution point";
    result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result.data = v87;
  }
  else
  {
    p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    p_errors_errorString->s.len = 37;
    p_errors_errorString->s.str = (uint8 *)"x509: invalid CRL distribution points";
    result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result.data = p_errors_errorString;
  }

  return result;
}
