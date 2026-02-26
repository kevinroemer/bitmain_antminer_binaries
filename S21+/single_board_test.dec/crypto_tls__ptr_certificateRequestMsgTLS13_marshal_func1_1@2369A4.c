// crypto/tls.(*certificateRequestMsgTLS13).marshal.func1.1
void __gostk crypto_tls__ptr_certificateRequestMsgTLS13_marshal_func1_1(
        vendor_golang_org_x_crypto_cryptobyte_Builder_0 *b)
{
  int v1; // r7
  int v2; // r8
  int v3; // r10
  int v4; // r1
  crypto_tls_certificateRequestMsgTLS13 *v5; // r0
  unsigned __int8 v6; // r1
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v7; // r2
  errors_errorString *p_errors_errorString; // r0
  errors_errorString *v9; // r0
  signed __int32 len; // r3
  int v11; // r4
  unsigned int oldCap; // r5
  void *array; // r6
  errors_errorString *v14; // r0
  errors_errorString *v15; // r0
  signed __int32 v16; // r1
  int v17; // r3
  unsigned int cap; // r4
  void *v19; // r5
  unsigned __int8 v20; // r1
  errors_errorString *v21; // r0
  errors_errorString *v22; // r0
  signed __int32 v23; // r3
  int v24; // r4
  unsigned int v25; // r5
  void *v26; // r6
  errors_errorString *v27; // r0
  errors_errorString *v28; // r0
  signed __int32 v29; // r1
  int v30; // r3
  unsigned int v31; // r4
  void *v32; // r5
  errors_errorString *v33; // r0
  errors_errorString *v34; // r0
  signed __int32 v35; // r1
  int v36; // r3
  unsigned int v37; // r4
  void *v38; // r5
  errors_errorString *v39; // r0
  errors_errorString *v40; // r0
  signed __int32 v41; // r1
  int v42; // r3
  unsigned int v43; // r4
  void *v44; // r5
  errors_errorString *v45; // r0
  errors_errorString *v46; // r0
  signed __int32 v47; // r1
  int v48; // r3
  unsigned int v49; // r4
  void *v50; // r5
  interface__0 typ; // [sp+4h] [bp-50h]
  interface__0 typa; // [sp+4h] [bp-50h]
  interface__0 typb; // [sp+4h] [bp-50h]
  interface__0 typc; // [sp+4h] [bp-50h]
  interface__0 typd; // [sp+4h] [bp-50h]
  interface__0 type; // [sp+4h] [bp-50h]
  interface__0 typf; // [sp+4h] [bp-50h]
  runtime_slice v58; // [sp+18h] [bp-3Ch]
  runtime_slice v59; // [sp+18h] [bp-3Ch]
  runtime_slice v60; // [sp+18h] [bp-3Ch]
  runtime_slice v61; // [sp+18h] [bp-3Ch]
  runtime_slice v62; // [sp+18h] [bp-3Ch]
  runtime_slice v63; // [sp+18h] [bp-3Ch]
  runtime_slice v64; // [sp+18h] [bp-3Ch]
  unsigned __int8 v65; // [sp+26h] [bp-2Eh]
  unsigned __int8 v66; // [sp+27h] [bp-2Dh]
  unsigned __int8 v67; // [sp+2Ah] [bp-2Ah]
  unsigned __int8 v68; // [sp+2Bh] [bp-29h]
  signed __int32 v69; // [sp+34h] [bp-20h]
  signed __int32 v70; // [sp+34h] [bp-20h]
  signed __int32 v71; // [sp+34h] [bp-20h]
  signed __int32 v72; // [sp+34h] [bp-20h]
  signed __int32 v73; // [sp+34h] [bp-20h]
  signed __int32 v74; // [sp+34h] [bp-20h]
  signed __int32 v75; // [sp+34h] [bp-20h]
  crypto_tls_certificateRequestMsgTLS13 *m; // [sp+38h] [bp-1Ch]
  void (*v77[2])(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+3Ch] [bp-18h] BYREF
  void (*v78[2])(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+44h] [bp-10h] BYREF
  void (*f[2])(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+4Ch] [bp-8h] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  v5 = *(crypto_tls_certificateRequestMsgTLS13 **)(v1 + 4);
  m = v5;
  if ( v5->ocspStapling )
  {
    v6 = 0;
    v7 = b;
    if ( !b->err.tab )
    {
      if ( b->child )
      {
        goto LABEL_x76C0;
      }

      if ( b->result.len + 2 < 2 )
      {
        p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        p_errors_errorString->s.len = 27;
        p_errors_errorString->s.str = (uint8 *)"cryptobyte: length overflow";
        b->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *(_DWORD *)v2 = p_errors_errorString;
          *(_DWORD *)(v2 + 4) = b->err.data;
        }

        b->err.data = p_errors_errorString;
        v5 = m;
        v6 = 0;
        v7 = b;
      }

      if ( v7->fixedSize && v7->result.cap < v7->result.len + 2 )
      {
        v9 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        v9->s.len = 54;
        v9->s.str = (uint8 *)"cryptobyte: Builder is exceeding its fixed-size buffer";
        b->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *(_DWORD *)v2 = v9;
          *(_DWORD *)(v2 + 4) = b->err.data;
        }

        b->err.data = v9;
        v5 = m;
        v6 = 0;
        v7 = b;
      }
      else
      {
        len = v7->result.len;
        v11 = len + 2;
        oldCap = v7->result.cap;
        array = v7->result.array;
        if ( oldCap < len + 2 )
        {
          v69 = v7->result.len;
          v58 = runtime_growslice(array, len + 2, oldCap, 2, (internal_abi_Type *)&RTYPE_uint8);
          array = v58.array;
          v11 = v58.len;
          oldCap = v58.cap;
          v5 = m;
          v6 = 0;
          v7 = b;
          len = v69;
        }

        v2 = (int)array + len;
        *((_BYTE *)array + len) = 0;
        *((_BYTE *)array + len + 1) = 5;
        v7->result.len = v11;
        v7->result.cap = oldCap;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *(_DWORD *)v2 = array;
          *(_DWORD *)(v2 + 4) = v7->result.array;
        }

        v7->result.array = (uint8 *)array;
      }
    }

    v67 = v6;
    v68 = v6;
    if ( !v7->err.tab )
    {
      if ( v7->child )
      {
LABEL_x76AC:
        type._type = (internal_abi_Type *)&RTYPE_string;
        type.data = &sCryptobyteAtte;
        runtime_gopanic(type);

LABEL_x76C0:
        typf._type = (internal_abi_Type *)&RTYPE_string;
        typf.data = &sCryptobyteAtte;
        runtime_gopanic(typf);
      }

      if ( v7->result.len + 2 < 2 )
      {
        v14 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        v14->s.len = 27;
        v14->s.str = (uint8 *)"cryptobyte: length overflow";
        b->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *(_DWORD *)v2 = v14;
          *(_DWORD *)(v2 + 4) = b->err.data;
        }

        b->err.data = v14;
        v5 = m;
        v7 = b;
      }

      if ( v7->fixedSize && v7->result.cap < v7->result.len + 2 )
      {
        v15 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        v15->s.len = 54;
        v15->s.str = (uint8 *)"cryptobyte: Builder is exceeding its fixed-size buffer";
        b->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *(_DWORD *)v2 = v15;
          *(_DWORD *)(v2 + 4) = b->err.data;
        }

        b->err.data = v15;
        v5 = m;
        v7 = b;
      }
      else
      {
        v16 = v7->result.len;
        v17 = v16 + 2;
        cap = v7->result.cap;
        v19 = v7->result.array;
        if ( cap < v16 + 2 )
        {
          v70 = v7->result.len;
          v59 = runtime_growslice(v19, v16 + 2, cap, 2, (internal_abi_Type *)&RTYPE_uint8);
          v19 = v59.array;
          v17 = v59.len;
          cap = v59.cap;
          v5 = m;
          v16 = v70;
          v7 = b;
        }

        v2 = v68;
        *((_BYTE *)v19 + v16) = v67;
        *((_BYTE *)v19 + v16 + 1) = v68;
        v7->result.len = v17;
        v7->result.cap = cap;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *(_DWORD *)v68 = v19;
          *(_DWORD *)(v68 + 4) = v7->result.array;
        }

        v7->result.array = (uint8 *)v19;
      }
    }
  }
  else
  {
    v7 = b;
  }

  if ( v5->scts )
  {
    v20 = 0;
    if ( !v7->err.tab )
    {
      if ( v7->child )
      {
LABEL_x7698:
        typd._type = (internal_abi_Type *)&RTYPE_string;
        typd.data = &sCryptobyteAtte;
        runtime_gopanic(typd);
        goto LABEL_x76AC;
      }

      if ( v7->result.len + 2 < 2 )
      {
        v21 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        v21->s.len = 27;
        v21->s.str = (uint8 *)"cryptobyte: length overflow";
        b->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *(_DWORD *)v2 = v21;
          *(_DWORD *)(v2 + 4) = b->err.data;
        }

        b->err.data = v21;
        v5 = m;
        v20 = 0;
        v7 = b;
      }

      if ( v7->fixedSize && v7->result.cap < v7->result.len + 2 )
      {
        v22 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        v22->s.len = 54;
        v22->s.str = (uint8 *)"cryptobyte: Builder is exceeding its fixed-size buffer";
        b->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *(_DWORD *)v2 = v22;
          *(_DWORD *)(v2 + 4) = b->err.data;
        }

        b->err.data = v22;
        v5 = m;
        v20 = 0;
        v7 = b;
      }
      else
      {
        v23 = v7->result.len;
        v24 = v23 + 2;
        v25 = v7->result.cap;
        v26 = v7->result.array;
        if ( v25 < v23 + 2 )
        {
          v71 = v7->result.len;
          v60 = runtime_growslice(v26, v23 + 2, v25, 2, (internal_abi_Type *)&RTYPE_uint8);
          v26 = v60.array;
          v24 = v60.len;
          v25 = v60.cap;
          v5 = m;
          v20 = 0;
          v7 = b;
          v23 = v71;
        }

        v2 = (int)v26 + v23;
        *((_BYTE *)v26 + v23) = 0;
        *((_BYTE *)v26 + v23 + 1) = 18;
        v7->result.len = v24;
        v7->result.cap = v25;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *(_DWORD *)v2 = v26;
          *(_DWORD *)(v2 + 4) = v7->result.array;
        }

        v7->result.array = (uint8 *)v26;
      }
    }

    v65 = v20;
    v66 = v20;
    if ( !v7->err.tab )
    {
      if ( v7->child )
      {
LABEL_x7684:
        typc._type = (internal_abi_Type *)&RTYPE_string;
        typc.data = &sCryptobyteAtte;
        runtime_gopanic(typc);
        goto LABEL_x7698;
      }

      if ( v7->result.len + 2 < 2 )
      {
        v27 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        v27->s.len = 27;
        v27->s.str = (uint8 *)"cryptobyte: length overflow";
        b->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *(_DWORD *)v2 = v27;
          *(_DWORD *)(v2 + 4) = b->err.data;
        }

        b->err.data = v27;
        v5 = m;
        v7 = b;
      }

      if ( v7->fixedSize && v7->result.cap < v7->result.len + 2 )
      {
        v28 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        v28->s.len = 54;
        v28->s.str = (uint8 *)"cryptobyte: Builder is exceeding its fixed-size buffer";
        b->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *(_DWORD *)v2 = v28;
          *(_DWORD *)(v2 + 4) = b->err.data;
        }

        b->err.data = v28;
        v5 = m;
        v7 = b;
      }
      else
      {
        v29 = v7->result.len;
        v30 = v29 + 2;
        v31 = v7->result.cap;
        v32 = v7->result.array;
        if ( v31 < v29 + 2 )
        {
          v72 = v7->result.len;
          v61 = runtime_growslice(v32, v29 + 2, v31, 2, (internal_abi_Type *)&RTYPE_uint8);
          v32 = v61.array;
          v30 = v61.len;
          v31 = v61.cap;
          v5 = m;
          v29 = v72;
          v7 = b;
        }

        v2 = v66;
        *((_BYTE *)v32 + v29) = v65;
        *((_BYTE *)v32 + v29 + 1) = v66;
        v7->result.len = v30;
        v7->result.cap = v31;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *(_DWORD *)v66 = v32;
          *(_DWORD *)(v66 + 4) = v7->result.array;
        }

        v7->result.array = (uint8 *)v32;
      }
    }
  }

  if ( v5->supportedSignatureAlgorithms.len )
  {
    if ( !v7->err.tab )
    {
      if ( v7->child )
      {
LABEL_x7670:
        typb._type = (internal_abi_Type *)&RTYPE_string;
        typb.data = &sCryptobyteAtte;
        runtime_gopanic(typb);
        goto LABEL_x7684;
      }

      if ( v7->result.len + 2 < 2 )
      {
        v33 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        v33->s.len = 27;
        v33->s.str = (uint8 *)"cryptobyte: length overflow";
        b->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *(_DWORD *)v2 = v33;
          *(_DWORD *)(v2 + 4) = b->err.data;
        }

        b->err.data = v33;
        v5 = m;
        v7 = b;
      }

      if ( v7->fixedSize && v7->result.cap < v7->result.len + 2 )
      {
        v34 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        v34->s.len = 54;
        v34->s.str = (uint8 *)"cryptobyte: Builder is exceeding its fixed-size buffer";
        b->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *(_DWORD *)v2 = v34;
          *(_DWORD *)(v2 + 4) = b->err.data;
        }

        b->err.data = v34;
        v5 = m;
        v7 = b;
      }
      else
      {
        v35 = v7->result.len;
        v36 = v35 + 2;
        v37 = v7->result.cap;
        v38 = v7->result.array;
        if ( v37 < v35 + 2 )
        {
          v73 = v7->result.len;
          v62 = runtime_growslice(v38, v35 + 2, v37, 2, (internal_abi_Type *)&RTYPE_uint8);
          v38 = v62.array;
          v36 = v62.len;
          v37 = v62.cap;
          v5 = m;
          v35 = v73;
          v7 = b;
        }

        v2 = 13;
        *((_BYTE *)v38 + v35) = 0;
        *((_BYTE *)v38 + v35 + 1) = 13;
        v7->result.len = v36;
        v7->result.cap = v37;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          MEMORY[0xD] = v38;
          MEMORY[0x11] = v7->result.array;
        }

        v7->result.array = (uint8 *)v38;
      }
    }

    f[0] = crypto_tls__ptr_certificateRequestMsgTLS13_marshal_func1_1_1;
    f[1] = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))v5;
    vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_addLengthPrefixed(v7, 2, 0, f);
    v5 = m;
    v7 = b;
  }

  if ( v5->supportedSignatureAlgorithmsCert.len )
  {
    if ( !v7->err.tab )
    {
      if ( v7->child )
      {
LABEL_x765C:
        typa._type = (internal_abi_Type *)&RTYPE_string;
        typa.data = &sCryptobyteAtte;
        runtime_gopanic(typa);
        goto LABEL_x7670;
      }

      if ( v7->result.len + 2 < 2 )
      {
        v39 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        v39->s.len = 27;
        v39->s.str = (uint8 *)"cryptobyte: length overflow";
        b->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *(_DWORD *)v2 = v39;
          *(_DWORD *)(v2 + 4) = b->err.data;
        }

        b->err.data = v39;
        v5 = m;
        v7 = b;
      }

      if ( v7->fixedSize && v7->result.cap < v7->result.len + 2 )
      {
        v40 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        v40->s.len = 54;
        v40->s.str = (uint8 *)"cryptobyte: Builder is exceeding its fixed-size buffer";
        b->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *(_DWORD *)v2 = v40;
          *(_DWORD *)(v2 + 4) = b->err.data;
        }

        b->err.data = v40;
        v5 = m;
        v7 = b;
      }
      else
      {
        v41 = v7->result.len;
        v42 = v41 + 2;
        v43 = v7->result.cap;
        v44 = v7->result.array;
        if ( v43 < v41 + 2 )
        {
          v74 = v7->result.len;
          v63 = runtime_growslice(v44, v41 + 2, v43, 2, (internal_abi_Type *)&RTYPE_uint8);
          v44 = v63.array;
          v42 = v63.len;
          v43 = v63.cap;
          v5 = m;
          v41 = v74;
          v7 = b;
        }

        v2 = 50;
        *((_BYTE *)v44 + v41) = 0;
        *((_BYTE *)v44 + v41 + 1) = 50;
        v7->result.len = v42;
        v7->result.cap = v43;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          MEMORY[0x32] = v44;
          MEMORY[0x36] = v7->result.array;
        }

        v7->result.array = (uint8 *)v44;
      }
    }

    v78[0] = crypto_tls__ptr_certificateRequestMsgTLS13_marshal_func1_1_2;
    v78[1] = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))v5;
    vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_addLengthPrefixed(v7, 2, 0, v78);
    v5 = m;
    v7 = b;
  }

  if ( !v5->certificateAuthorities.len )
  {
    return;
  }

  if ( !v7->err.tab )
  {
    if ( !v7->child )
    {
      if ( v7->result.len + 2 < 2 )
      {
        v45 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        v45->s.len = 27;
        v45->s.str = (uint8 *)"cryptobyte: length overflow";
        v7 = b;
        b->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *(_DWORD *)v2 = v45;
          *(_DWORD *)(v2 + 4) = v7->err.data;
        }

        v7->err.data = v45;
        v5 = m;
      }

      if ( v7->fixedSize && v7->result.cap < v7->result.len + 2 )
      {
        v46 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        v46->s.len = 54;
        v46->s.str = (uint8 *)"cryptobyte: Builder is exceeding its fixed-size buffer";
        v7 = b;
        b->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *(_DWORD *)v2 = v46;
          *(_DWORD *)(v2 + 4) = v7->err.data;
        }

        v7->err.data = v46;
        v5 = m;
      }
      else
      {
        v47 = v7->result.len;
        v48 = v47 + 2;
        v49 = v7->result.cap;
        v50 = v7->result.array;
        if ( v49 < v47 + 2 )
        {
          v75 = v7->result.len;
          v64 = runtime_growslice(v50, v47 + 2, v49, 2, (internal_abi_Type *)&RTYPE_uint8);
          v50 = v64.array;
          v48 = v64.len;
          v49 = v64.cap;
          v5 = m;
          v47 = v75;
          v7 = b;
        }

        *((_BYTE *)v50 + v47) = 0;
        *((_BYTE *)v50 + v47 + 1) = 47;
        v7->result.len = v48;
        v7->result.cap = v49;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          MEMORY[0x2F] = v50;
          MEMORY[0x33] = v7->result.array;
        }

        v7->result.array = (uint8 *)v50;
      }

      goto LABEL_x7618;
    }

    typ._type = (internal_abi_Type *)&RTYPE_string;
    typ.data = &sCryptobyteAtte;
    runtime_gopanic(typ);
    goto LABEL_x765C;
  }

LABEL_x7618:
  v77[0] = crypto_tls__ptr_certificateRequestMsgTLS13_marshal_func1_1_3;
  v77[1] = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))v5;
  vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_addLengthPrefixed(v7, 2, 0, v77);
}
