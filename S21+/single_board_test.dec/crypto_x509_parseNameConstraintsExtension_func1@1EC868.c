// crypto/x509.parseNameConstraintsExtension.func1
// local variable allocation has failed, the output may be wrong!
retval_1EC868 __gostk crypto_x509_parseNameConstraintsExtension_func1(
        vendor_golang_org_x_crypto_cryptobyte_String subtrees)
{
  int v1; // r7
  int v2; // r10
  int v3; // r1
  string *v4; // r2
  signed __int32 v5; // r3
  signed __int32 v6; // r4
  _ptr_net_IPNet *v7; // r5
  signed __int32 v8; // r6
  signed __int32 v9; // r7
  string *v10; // r8
  signed __int32 v11; // r9
  signed __int32 v12; // r12
  string *v13; // lr
  unsigned __int64 v14; // r0
  int v15; // r0
  uint8 *v16; // r3
  int v17; // r4
  int v18; // r5
  int v19; // r6
  signed __int32 v20; // r3
  signed __int32 v21; // r6
  signed __int32 v22; // r9
  string v23; // r0
  int v24; // r2
  string v25; // r0
  int v26; // r2
  string v27; // r0
  int v28; // r2
  __int64 v29; // r2
  string str; // r2
  int v31; // r3
  uint8 *v32; // r4
  int v33; // r3
  string v34; // r0
  errors_errorString *p_errors_errorString; // r0
  uint8 *v36; // r1
  int v37; // r3
  __int64 v38; // r2
  string v39; // r2
  signed __int32 v40; // r0
  string *v41; // r8
  signed __int32 v42; // r1
  string *v43; // r2
  uint8 *v44; // r3
  string v45; // r0
  int v46; // r3
  __int64 v47; // r2
  int v48; // r0
  _BYTE *v49; // r2
  char *v50; // r1
  char v51; // t1
  _BYTE *v52; // r2
  char *v53; // r1
  char v54; // t1
  _BYTE *v55; // r0
  string v56; // r2
  signed __int32 v57; // r0
  signed __int32 v58; // r1
  string *v59; // r3
  string v60; // r0
  uint8 v61; // r7
  uint8 *v62; // r0
  int v63; // r1
  uint8 *v64; // r2
  uint8 *v65; // r3
  signed __int32 v66; // r1
  int v67; // r2
  signed __int32 v68; // r4
  _QWORD s[4]; // [sp+4h] [bp-ECh] BYREF
  unsigned __int8 outTag; // [sp+2Bh] [bp-C5h] BYREF
  _BYTE v71[16]; // [sp+2Ch] [bp-C4h] BYREF
  _BYTE v72[15]; // [sp+3Ch] [bp-B4h] BYREF
  char v73; // [sp+4Bh] [bp-A5h] BYREF
  __int32 v74; // [sp+4Ch] [bp-A4h]
  __int32 v75; // [sp+50h] [bp-A0h]
  __int32 v76; // [sp+54h] [bp-9Ch]
  int v77; // [sp+58h] [bp-98h]
  int v78; // [sp+5Ch] [bp-94h]
  int cap; // [sp+60h] [bp-90h]
  __int32 v80; // [sp+64h] [bp-8Ch]
  __int32 v81; // [sp+68h] [bp-88h]
  unsigned __int32 v82; // [sp+6Ch] [bp-84h]
  signed __int32 v83; // [sp+70h] [bp-80h]
  int oldCap; // [sp+74h] [bp-7Ch]
  signed __int32 v85; // [sp+78h] [bp-78h]
  int v86; // [sp+7Ch] [bp-74h]
  signed __int32 v87; // [sp+80h] [bp-70h]
  int v88; // [sp+84h] [bp-6Ch]
  signed __int32 v89; // [sp+88h] [bp-68h]
  int v90; // [sp+8Ch] [bp-64h]
  signed __int32 v91; // [sp+90h] [bp-60h]
  vendor_golang_org_x_crypto_cryptobyte_String value; // [sp+94h] [bp-5Ch] BYREF
  uint8 *v93; // [sp+A0h] [bp-50h]
  uint8 *v94; // [sp+A4h] [bp-4Ch]
  uint8 *v95; // [sp+A8h] [bp-48h]
  vendor_golang_org_x_crypto_cryptobyte_String seq; // [sp+ACh] [bp-44h] BYREF
  uint8 *v97; // [sp+B8h] [bp-38h]
  uint8 *array; // [sp+BCh] [bp-34h]
  uint8 *trimmedDomain_str_0; // [sp+C0h] [bp-30h]
  uint8 *trimmedDomain_str; // [sp+C4h] [bp-2Ch]
  uint8 *domain_str; // [sp+C8h] [bp-28h]
  const internal_abi_Type *v102; // [sp+CCh] [bp-24h] BYREF
  int v103; // [sp+D0h] [bp-20h]
  uint8 *v104; // [sp+D4h] [bp-1Ch]
  string *v105; // [sp+D8h] [bp-18h]
  void *oldPtr; // [sp+DCh] [bp-14h]
  void *v107; // [sp+E0h] [bp-10h]
  void *v108; // [sp+E4h] [bp-Ch]
  void *v109; // [sp+E8h] [bp-8h]
  bool *v110; // [sp+ECh] [bp-4h]
  retval_1EC868 dnsNames; // [sp+100h] [bp+10h] OVERLAPPED BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v110 = *(bool **)(v1 + 4);
  v4 = nullptr;
  v5 = 0;
  v6 = 0;
  v7 = nullptr;
  v8 = 0;
  v9 = 0;
  v10 = nullptr;
  v11 = 0;
  v12 = 0;
  v13 = nullptr;
  HIDWORD(v14) = 0;
  v91 = 0;
  while ( 1 )
  {
    if ( !subtrees.len )
    {
      dnsNames.dnsNames.array = v4;
      dnsNames.dnsNames.len = v5;
      dnsNames.dnsNames.cap = HIDWORD(v14);
      dnsNames.ips.array = v7;
      dnsNames.ips.len = v8;
      dnsNames.ips.cap = v6;
      dnsNames.emails.array = v10;
      dnsNames.emails.len = v11;
      dnsNames.emails.cap = v9;
      dnsNames.uriDomains.array = v13;
      dnsNames.uriDomains.len = v91;
      dnsNames.uriDomains.cap = v12;
      dnsNames.err.tab = nullptr;
      dnsNames.err.data = nullptr;
      return dnsNames;
    }

    v109 = v13;
    v90 = v12;
    v108 = v10;
    v89 = v11;
    v88 = v9;
    v107 = v7;
    v87 = v8;
    v86 = v6;
    oldPtr = v4;
    v85 = v5;
    oldCap = HIDWORD(v14);
    memset(&seq, 0, sizeof(seq));
    memset(&value, 0, sizeof(value));
    outTag = 0;
    BYTE4(s[1]) = vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1(&subtrees, &seq, 48u);
    if ( !BYTE4(s[1])
      || (LOBYTE(s[2]) = vendor_golang_org_x_crypto_cryptobyte__ptr_String_readASN1(&seq, &value, &outTag, 1)) == 0 )
    {
      LODWORD(s[0]) = "x509: invalid NameConstraints extension";
      HIDWORD(s[0]) = 39;
      memset(&s[1], 0, 12);
      *(error_0 *)((char *)&s[2] + 4) = fmt_Errorf((string)s[0], *(_slice_interface__0 *)&s[1]);
      memset(&dnsNames, 0, 48);
      dnsNames.err = *(error_0 *)((char *)&s[2] + 4);
      return dnsNames;
    }

    if ( outTag != 130 )
    {
      break;
    }

    *(string *)((char *)&s[1] + 4) = runtime_slicebytetostring(nullptr, value.array, value.len);
    v27 = *(string *)((char *)&s[1] + 4);
    v81 = s[2];
    trimmedDomain_str = (uint8 *)HIDWORD(s[1]);
    v28 = 0;
    do
    {
      if ( v28 >= v27.len )
      {
        v29 = 0;
        goto LABEL_xCB4C;
      }

      v33 = v27.str[v28];
      if ( (unsigned int)v33 >= 128 )
      {
        *(retval_7D5F8 *)((char *)&s[1] + 4) = runtime_decoderune(v27, v28);
        v28 = s[2];
        v33 = HIDWORD(s[1]);
        v27 = (string)__PAIR64__(v81, (unsigned int)trimmedDomain_str);
      }
      else
      {
        ++v28;
      }
    }
    while ( v33 <= 127 );

    v102 = nullptr;
    v103 = 0;
    LODWORD(s[1]) = runtime_convTstring(v27);
    v102 = &RTYPE_string;
    v103 = s[1];
    LODWORD(s[0]) = "x509: %q cannot be encoded as an IA5String";
    HIDWORD(s[0]) = 42;
    LODWORD(s[1]) = &v102;
    *(_QWORD *)((char *)&s[1] + 4) = 4294967297LL;
    *(error_0 *)((char *)&s[2] + 4) = fmt_Errorf((string)s[0], *(_slice_interface__0 *)&s[1]);
    v29 = *(_QWORD *)((char *)&s[2] + 4);
    v27 = (string)__PAIR64__(v81, (unsigned int)trimmedDomain_str);

LABEL_xCB4C:
    if ( (_DWORD)v29 )
    {
      HIDWORD(s[0]) = (*(int (__gostk **)(_DWORD))(v29 + 12))(HIDWORD(v29));
      v34 = *(string *)((char *)s + 4);
      HIDWORD(s[0]) = "x509: invalid constraint value: ";
      LODWORD(s[1]) = 32;
      *(string *)((char *)&s[2] + 4) = runtime_concatstring2(nullptr, *(string *)((char *)s + 4), v34);
      v76 = s[3];
      v95 = (uint8 *)HIDWORD(s[2]);
      p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      p_errors_errorString->s.len = v76;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        v36 = v95;
        v10->str = v95;
      }
      else
      {
        v36 = v95;
      }

      goto LABEL_xD854;
    }

    if ( v27.len )
    {
      if ( *v27.str == 46 )
      {
        str.str = &v27.str[((1 - v27.len) >> 31) & 1];
        str.len = v27.len - 1;
      }
      else
      {
        str = v27;
      }
    }
    else
    {
      str = (string)(unsigned int)v27.str;
    }

    *(retval_1F2108 *)&s[1] = crypto_x509_domainToReverseLabels(str);
    if ( !BYTE4(s[2]) )
    {
      v102 = nullptr;
      v103 = 0;
      LODWORD(s[1]) = runtime_convTstring((string)__PAIR64__(v81, (unsigned int)trimmedDomain_str));
      v102 = &RTYPE_string;
      v103 = s[1];
      LODWORD(s[0]) = "x509: failed to parse dnsName constraint %q";
      HIDWORD(s[0]) = 43;
      LODWORD(s[1]) = &v102;
      *(_QWORD *)((char *)&s[1] + 4) = 4294967297LL;
      *(error_0 *)((char *)&s[2] + 4) = fmt_Errorf((string)s[0], *(_slice_interface__0 *)&s[1]);
      memset(&dnsNames, 0, 48);
      dnsNames.err = *(error_0 *)((char *)&s[2] + 4);
      return dnsNames;
    }

    LODWORD(v14) = v85 + 1;
    HIDWORD(v14) = oldCap;
    if ( oldCap < (unsigned int)(v85 + 1) )
    {
      *(runtime_slice *)((char *)&s[2] + 4) = runtime_growslice(
                                                oldPtr,
                                                v85 + 1,
                                                oldCap,
                                                1,
                                                (internal_abi_Type *)&RTYPE_string);
      v14 = s[3];
      v4 = (string *)HIDWORD(s[2]);
    }
    else
    {
      v4 = (string *)oldPtr;
    }

    v31 = v14 - 1;
    v4[v14 - 1].len = v81;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v32 = trimmedDomain_str;
      v10->str = trimmedDomain_str;
      v10->len = (__int32)v4[v31].str;
    }
    else
    {
      v32 = trimmedDomain_str;
    }

    v4[v31].str = v32;
    v20 = v87;
    v6 = v86;
    v7 = (_ptr_net_IPNet *)v107;
    v21 = v89;
    v9 = v88;
    v10 = (string *)v108;
    v22 = v91;
    v12 = v90;
    v13 = (string *)v109;

LABEL_xC8BC:
    v91 = v22;
    v11 = v21;
    v8 = v20;
    v5 = v14;
  }

  if ( outTag == 135 )
  {
    if ( value.len == 8 )
    {
      v15 = value.cap - 4;
      v16 = value.array + 4;
      v17 = 4;
    }
    else
    {
      if ( value.len != 32 )
      {
        v102 = nullptr;
        v103 = 0;
        HIDWORD(s[0]) = runtime_convT32(value.len);
        v102 = &RTYPE_int;
        v103 = HIDWORD(s[0]);
        LODWORD(s[0]) = "x509: IP constraint contained value of length %d";
        HIDWORD(s[0]) = 48;
        LODWORD(s[1]) = &v102;
        *(_QWORD *)((char *)&s[1] + 4) = 4294967297LL;
        *(error_0 *)((char *)&s[2] + 4) = fmt_Errorf((string)s[0], *(_slice_interface__0 *)&s[1]);
        memset(&dnsNames, 0, 48);
        dnsNames.err = *(error_0 *)((char *)&s[2] + 4);
        return dnsNames;
      }

      v16 = &value.array[((16 - value.cap) >> 31) & 0x10];
      v15 = value.cap - 16;
      v17 = 16;
    }

    v18 = 0;
    v19 = 0;
    while ( 1 )
    {
      if ( v18 >= v17 )
      {
        v97 = v16;
        v77 = v17;
        v78 = v15;
        array = value.array;
        cap = value.cap;
        HIDWORD(s[0]) = runtime_newobject((internal_abi_Type *)&RTYPE_net_IPNet);
        v62 = (uint8 *)HIDWORD(s[0]);
        v63 = v77;
        *(_DWORD *)(HIDWORD(s[0]) + 4) = v77;
        *(_DWORD *)(HIDWORD(s[0]) + 8) = cap;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          v64 = array;
          v10->str = array;
          v65 = v97;
          v10->len = (__int32)v97;
        }
        else
        {
          v64 = array;
          v65 = v97;
        }

        *(_DWORD *)v62 = v64;
        *((_DWORD *)v62 + 4) = v63;
        *((_DWORD *)v62 + 5) = v78;
        *((_DWORD *)v62 + 3) = v65;
        v66 = v87 + 1;
        v67 = v86;
        if ( v86 < (unsigned int)(v87 + 1) )
        {
          v104 = v62;
          *(runtime_slice *)((char *)&s[2] + 4) = runtime_growslice(
                                                    v107,
                                                    v87 + 1,
                                                    v86,
                                                    1,
                                                    (internal_abi_Type *)&RTYPE__ptr_net_IPNet);
          v66 = s[3];
          v7 = (_ptr_net_IPNet *)HIDWORD(s[2]);
          v62 = v104;
          v67 = HIDWORD(s[3]);
        }
        else
        {
          v7 = (_ptr_net_IPNet *)v107;
        }

        v68 = v66 - 1;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          v10->str = v62;
          v10->len = (__int32)v7[v68];
        }

        v7[v68] = (_ptr_net_IPNet)v62;
        LODWORD(v14) = v85;
        v20 = v66;
        v6 = v67;
        v21 = v89;
        v9 = v88;
        v10 = (string *)v108;
        v22 = v91;
        v12 = v90;
        v13 = (string *)v109;
        HIDWORD(v14) = oldCap;
        v4 = (string *)oldPtr;
        goto LABEL_xC8BC;
      }

      v61 = v16[v18];
      if ( v19 )
      {
        if ( v61 )
        {
          goto LABEL_xD944;
        }
      }
      else
      {
        if ( v61 <= 224u )
        {
          if ( v61 > 128u )
          {
            if ( v61 != 192 && v61 != 224 )
            {
              goto LABEL_xD944;
            }
          }

          else if ( v61 && v61 != 128 )
          {
            goto LABEL_xD944;
          }

LABEL_xD934:
          v19 = 1;
          goto LABEL_xD8A4;
        }

        if ( v61 <= 248u )
        {
          if ( v61 != 240 && v61 != 248 )
          {
LABEL_xD944:
            v102 = nullptr;
            v103 = 0;
            s[0] = __PAIR64__(v17, (unsigned int)v16);
            LODWORD(s[1]) = v15;
            HIDWORD(s[1]) = runtime_convTslice(*(_slice_uint8 *)s);
            v102 = &RTYPE__slice_uint8;
            v103 = HIDWORD(s[1]);
            LODWORD(s[0]) = "x509: IP constraint contained invalid mask %x";
            HIDWORD(s[0]) = 45;
            LODWORD(s[1]) = &v102;
            *(_QWORD *)((char *)&s[1] + 4) = 4294967297LL;
            *(error_0 *)((char *)&s[2] + 4) = fmt_Errorf((string)s[0], *(_slice_interface__0 *)&s[1]);
            memset(&dnsNames, 0, 48);
            dnsNames.err = *(error_0 *)((char *)&s[2] + 4);
            return dnsNames;
          }

          goto LABEL_xD934;
        }

        if ( v61 == 252 || v61 == 254 )
        {
          goto LABEL_xD934;
        }

        if ( v61 != 255 )
        {
          goto LABEL_xD944;
        }
      }

LABEL_xD8A4:
      ++v18;
    }
  }

  if ( outTag != 129 )
  {
    if ( outTag != 134 )
    {
      *v110 = 1;
      v14 = __PAIR64__(oldCap, v85);
      v4 = (string *)oldPtr;
      v20 = v87;
      v6 = v86;
      v7 = (_ptr_net_IPNet *)v107;
      v21 = v89;
      v9 = v88;
      v10 = (string *)v108;
      v22 = v91;
      v12 = v90;
      v13 = (string *)v109;
      goto LABEL_xC8BC;
    }

    *(string *)((char *)&s[1] + 4) = runtime_slicebytetostring(nullptr, value.array, value.len);
    v23 = *(string *)((char *)&s[1] + 4);
    v80 = s[2];
    trimmedDomain_str_0 = (uint8 *)HIDWORD(s[1]);
    v24 = 0;
    while ( v24 < v23.len )
    {
      v46 = v23.str[v24];
      if ( (unsigned int)v46 >= 128 )
      {
        *(retval_7D5F8 *)((char *)&s[1] + 4) = runtime_decoderune(v23, v24);
        v24 = s[2];
        v46 = HIDWORD(s[1]);
        v23 = (string)__PAIR64__(v80, (unsigned int)trimmedDomain_str_0);
      }
      else
      {
        ++v24;
      }

      if ( v46 > 127 )
      {
        v102 = nullptr;
        v103 = 0;
        LODWORD(s[1]) = runtime_convTstring(v23);
        v102 = &RTYPE_string;
        v103 = s[1];
        LODWORD(s[0]) = "x509: %q cannot be encoded as an IA5String";
        HIDWORD(s[0]) = 42;
        LODWORD(s[1]) = &v102;
        *(_QWORD *)((char *)&s[1] + 4) = 4294967297LL;
        *(error_0 *)((char *)&s[2] + 4) = fmt_Errorf((string)s[0], *(_slice_interface__0 *)&s[1]);
        v47 = *(_QWORD *)((char *)&s[2] + 4);
        v23 = (string)__PAIR64__(v80, (unsigned int)trimmedDomain_str_0);
        goto LABEL_xD4E0;
      }
    }

    v47 = 0;

LABEL_xD4E0:
    if ( (_DWORD)v47 )
    {
      HIDWORD(s[0]) = (*(int (__gostk **)(_DWORD))(v47 + 12))(HIDWORD(v47));
      v60 = *(string *)((char *)s + 4);
      HIDWORD(s[0]) = "x509: invalid constraint value: ";
      LODWORD(s[1]) = 32;
      *(string *)((char *)&s[2] + 4) = runtime_concatstring2(nullptr, *(string *)((char *)s + 4), v60);
      v74 = s[3];
      v93 = (uint8 *)HIDWORD(s[2]);
      p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      p_errors_errorString->s.len = v74;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        v36 = v93;
        v10->str = v93;
      }
      else
      {
        v36 = v93;
      }

      goto LABEL_xD854;
    }

    *(retval_1C9AD8 *)&s[1] = net_parseIP(v23);
    v48 = LOBYTE(s[3]);
    v49 = v72;
    v50 = (char *)&s[1];
    do
    {
      v51 = *v50++;
      *v49++ = v51;
    }
    while ( (int)v50 <= (int)((char *)&s[2] + 7) );

    v52 = v71;
    v53 = v72;
    do
    {
      v54 = *v53++;
      *v52++ = v54;
    }
    while ( (int)v53 <= (int)&v73 );

    if ( v48 )
    {
      v55 = v71;
    }
    else
    {
      v55 = nullptr;
    }

    if ( v55 )
    {
      v102 = nullptr;
      v103 = 0;
      LODWORD(s[1]) = runtime_convTstring((string)__PAIR64__(v80, (unsigned int)trimmedDomain_str_0));
      v102 = &RTYPE_string;
      v103 = s[1];
      LODWORD(s[0]) = "x509: failed to parse URI constraint %q: cannot be IP address";
      HIDWORD(s[0]) = 61;
      LODWORD(s[1]) = &v102;
      *(_QWORD *)((char *)&s[1] + 4) = 4294967297LL;
      *(error_0 *)((char *)&s[2] + 4) = fmt_Errorf((string)s[0], *(_slice_interface__0 *)&s[1]);
      memset(&dnsNames, 0, 48);
      dnsNames.err = *(error_0 *)((char *)&s[2] + 4);
      return dnsNames;
    }

    if ( v80 )
    {
      if ( *trimmedDomain_str_0 == 46 )
      {
        v56.str = &trimmedDomain_str_0[((1 - v80) >> 31) & 1];
        v56.len = v80 - 1;
      }
      else
      {
        v56 = (string)__PAIR64__(v80, (unsigned int)trimmedDomain_str_0);
      }
    }
    else
    {
      v56 = (string)(unsigned int)trimmedDomain_str_0;
    }

    *(retval_1F2108 *)&s[1] = crypto_x509_domainToReverseLabels(v56);
    if ( !BYTE4(s[2]) )
    {
      v102 = nullptr;
      v103 = 0;
      LODWORD(s[1]) = runtime_convTstring((string)__PAIR64__(v80, (unsigned int)trimmedDomain_str_0));
      v102 = &RTYPE_string;
      v103 = s[1];
      LODWORD(s[0]) = "x509: failed to parse URI constraint %q";
      HIDWORD(s[0]) = 39;
      LODWORD(s[1]) = &v102;
      *(_QWORD *)((char *)&s[1] + 4) = 4294967297LL;
      *(error_0 *)((char *)&s[2] + 4) = fmt_Errorf((string)s[0], *(_slice_interface__0 *)&s[1]);
      memset(&dnsNames, 0, 48);
      dnsNames.err = *(error_0 *)((char *)&s[2] + 4);
      return dnsNames;
    }

    v57 = v91 + 1;
    if ( v90 < (unsigned int)(v91 + 1) )
    {
      *(runtime_slice *)((char *)&s[2] + 4) = runtime_growslice(
                                                v109,
                                                v91 + 1,
                                                v90,
                                                1,
                                                (internal_abi_Type *)&RTYPE_string);
      v57 = s[3];
      v13 = (string *)HIDWORD(s[2]);
      v12 = HIDWORD(s[3]);
    }
    else
    {
      v13 = (string *)v109;
      v12 = v90;
    }

    v58 = v57 - 1;
    v13[v57 - 1].len = v80;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v105 = v13;
      v83 = v12;
      runtime_gcWriteBarrier2();
      v10->str = trimmedDomain_str_0;
      v59 = v105;
      v10->len = (__int32)v105[v58].str;
      v12 = v83;
      v13 = v59;
    }

    v13[v58].str = trimmedDomain_str_0;
    v4 = (string *)oldPtr;
    v20 = v87;
    v6 = v86;
    v7 = (_ptr_net_IPNet *)v107;
    v21 = v89;
    v9 = v88;
    v10 = (string *)v108;
    v22 = v57;
    v14 = __PAIR64__(oldCap, v85);
    goto LABEL_xC8BC;
  }

  *(string *)((char *)&s[1] + 4) = runtime_slicebytetostring(nullptr, value.array, value.len);
  v25 = *(string *)((char *)&s[1] + 4);
  v82 = s[2];
  domain_str = (uint8 *)HIDWORD(s[1]);
  v26 = 0;
  while ( v26 < v25.len )
  {
    v37 = v25.str[v26];
    if ( (unsigned int)v37 >= 128 )
    {
      *(retval_7D5F8 *)((char *)&s[1] + 4) = runtime_decoderune(v25, v26);
      v26 = s[2];
      v37 = HIDWORD(s[1]);
      v25 = (string)__PAIR64__(v82, (unsigned int)domain_str);
    }
    else
    {
      ++v26;
    }

    if ( v37 > 127 )
    {
      v102 = nullptr;
      v103 = 0;
      LODWORD(s[1]) = runtime_convTstring(v25);
      v102 = &RTYPE_string;
      v103 = s[1];
      LODWORD(s[0]) = "x509: %q cannot be encoded as an IA5String";
      HIDWORD(s[0]) = 42;
      LODWORD(s[1]) = &v102;
      *(_QWORD *)((char *)&s[1] + 4) = 4294967297LL;
      *(error_0 *)((char *)&s[2] + 4) = fmt_Errorf((string)s[0], *(_slice_interface__0 *)&s[1]);
      v38 = *(_QWORD *)((char *)&s[2] + 4);
      v25 = (string)__PAIR64__(v82, (unsigned int)domain_str);
      goto LABEL_xD04C;
    }
  }

  v38 = 0;

LABEL_xD04C:
  if ( !(_DWORD)v38 )
  {
    LODWORD(s[2]) = internal_stringslite_Index(v25, (string)(*(unsigned int *)asc_1ED344 | 0x100000000LL));
    if ( SLODWORD(s[2]) >= 0 )
    {
      *(retval_1F1A84 *)&s[1] = crypto_x509_parseRFC2821Mailbox((string)__PAIR64__(v82, (unsigned int)domain_str));
      if ( !LOBYTE(s[3]) )
      {
        goto LABEL_xD0D8;
      }
    }
    else
    {
      if ( v82 )
      {
        if ( *domain_str == 46 )
        {
          v39.str = &domain_str[((int)(1 - v82) >> 31) & 1];
          v39.len = v82 - 1;
        }
        else
        {
          v39 = (string)__PAIR64__(v82, (unsigned int)domain_str);
        }
      }
      else
      {
        v39 = (string)(unsigned int)domain_str;
      }

      *(retval_1F2108 *)&s[1] = crypto_x509_domainToReverseLabels(v39);
      if ( !BYTE4(s[2]) )
      {
LABEL_xD0D8:
        v102 = nullptr;
        v103 = 0;
        LODWORD(s[1]) = runtime_convTstring((string)__PAIR64__(v82, (unsigned int)domain_str));
        v102 = &RTYPE_string;
        v103 = s[1];
        LODWORD(s[0]) = "x509: failed to parse rfc822Name constraint %q";
        HIDWORD(s[0]) = 46;
        LODWORD(s[1]) = &v102;
        *(_QWORD *)((char *)&s[1] + 4) = 4294967297LL;
        *(error_0 *)((char *)&s[2] + 4) = fmt_Errorf((string)s[0], *(_slice_interface__0 *)&s[1]);
        memset(&dnsNames, 0, 48);
        dnsNames.err = *(error_0 *)((char *)&s[2] + 4);
        return dnsNames;
      }
    }

    v40 = v89 + 1;
    if ( v88 < (unsigned int)(v89 + 1) )
    {
      *(runtime_slice *)((char *)&s[2] + 4) = runtime_growslice(
                                                v108,
                                                v89 + 1,
                                                v88,
                                                1,
                                                (internal_abi_Type *)&RTYPE_string);
      v40 = s[3];
      v41 = (string *)HIDWORD(s[2]);
      v9 = HIDWORD(s[3]);
    }
    else
    {
      v41 = (string *)v108;
      v9 = v88;
    }

    v42 = v40 - 1;
    v41[v40 - 1].len = v82;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v44 = domain_str;
      v41->str = domain_str;
      v41->len = (__int32)v43[v42].str;
    }
    else
    {
      v43 = v41;
      v44 = domain_str;
    }

    v43[v42].str = v44;
    v20 = v87;
    v6 = v86;
    v7 = (_ptr_net_IPNet *)v107;
    v21 = v40;
    v10 = v43;
    v22 = v91;
    v12 = v90;
    v13 = (string *)v109;
    v14 = __PAIR64__(oldCap, v85);
    v4 = (string *)oldPtr;
    goto LABEL_xC8BC;
  }

  HIDWORD(s[0]) = (*(int (__gostk **)(_DWORD))(v38 + 12))(HIDWORD(v38));
  v45 = *(string *)((char *)s + 4);
  HIDWORD(s[0]) = "x509: invalid constraint value: ";
  LODWORD(s[1]) = 32;
  *(string *)((char *)&s[2] + 4) = runtime_concatstring2(nullptr, *(string *)((char *)s + 4), v45);
  v75 = s[3];
  v94 = (uint8 *)HIDWORD(s[2]);
  p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
  p_errors_errorString->s.len = v75;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    v36 = v94;
    v10->str = v94;
  }
  else
  {
    v36 = v94;
  }

LABEL_xD854:
  p_errors_errorString->s.str = v36;
  memset(&dnsNames, 0, 48);
  dnsNames.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
  dnsNames.err.data = p_errors_errorString;
  return dnsNames;
}
