// crypto/tls.(*encryptedExtensionsMsg).marshal.func1.1
void __gostk crypto_tls__ptr_encryptedExtensionsMsg_marshal_func1_1(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *b)
{
  int v1; // r7
  int v2; // r8
  int v3; // r10
  int v4; // r1
  crypto_tls_encryptedExtensionsMsg *v5; // r0
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v6; // r1
  errors_errorString *p_errors_errorString; // r0
  errors_errorString *v8; // r0
  signed __int32 len; // r2
  int v10; // r3
  unsigned int oldCap; // r4
  void *array; // r5
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v13; // r1
  errors_errorString *v14; // r0
  errors_errorString *v15; // r0
  signed __int32 v16; // r2
  int v17; // r3
  unsigned int cap; // r4
  void *v19; // r5
  unsigned __int8 v20; // r1
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v21; // r2
  errors_errorString *v22; // r0
  errors_errorString *v23; // r0
  signed __int32 v24; // r3
  int v25; // r4
  unsigned int v26; // r5
  void *v27; // r6
  errors_errorString *v28; // r0
  errors_errorString *v29; // r0
  signed __int32 v30; // r1
  int v31; // r3
  unsigned int v32; // r4
  void *v33; // r5
  errors_errorString *v34; // r0
  errors_errorString *v35; // r0
  signed __int32 v36; // r1
  int v37; // r3
  unsigned int v38; // r4
  void *v39; // r5
  interface__0 typ; // [sp+4h] [bp-4Ch]
  interface__0 typa; // [sp+4h] [bp-4Ch]
  interface__0 typb; // [sp+4h] [bp-4Ch]
  interface__0 typc; // [sp+4h] [bp-4Ch]
  interface__0 typd; // [sp+4h] [bp-4Ch]
  runtime_slice v45; // [sp+18h] [bp-38h]
  runtime_slice v46; // [sp+18h] [bp-38h]
  runtime_slice v47; // [sp+18h] [bp-38h]
  runtime_slice v48; // [sp+18h] [bp-38h]
  runtime_slice v49; // [sp+18h] [bp-38h]
  unsigned __int8 v50; // [sp+28h] [bp-28h]
  unsigned __int8 v51; // [sp+29h] [bp-27h]
  signed __int32 v52; // [sp+30h] [bp-20h]
  signed __int32 v53; // [sp+30h] [bp-20h]
  signed __int32 v54; // [sp+30h] [bp-20h]
  signed __int32 v55; // [sp+30h] [bp-20h]
  signed __int32 v56; // [sp+30h] [bp-20h]
  crypto_tls_encryptedExtensionsMsg *m; // [sp+34h] [bp-1Ch]
  void (*v58[2])(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+38h] [bp-18h] BYREF
  void (*f[2])(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+40h] [bp-10h] BYREF
  void (*v60[2])(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+48h] [bp-8h] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  v5 = *(crypto_tls_encryptedExtensionsMsg **)(v1 + 4);
  m = v5;
  if ( v5->alpnProtocol.len )
  {
    v6 = b;
    if ( !b->err.tab )
    {
      if ( b->child )
      {
        goto LABEL_x4284;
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
        v6 = b;
      }

      if ( v6->fixedSize && v6->result.cap < v6->result.len + 2 )
      {
        v8 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        v8->s.len = 54;
        v8->s.str = (uint8 *)"cryptobyte: Builder is exceeding its fixed-size buffer";
        b->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *(_DWORD *)v2 = v8;
          *(_DWORD *)(v2 + 4) = b->err.data;
        }

        b->err.data = v8;
        v5 = m;
        v6 = b;
      }
      else
      {
        len = v6->result.len;
        v10 = len + 2;
        oldCap = v6->result.cap;
        array = v6->result.array;
        if ( oldCap < len + 2 )
        {
          v52 = v6->result.len;
          v45 = runtime_growslice(array, len + 2, oldCap, 2, (internal_abi_Type *)&RTYPE_uint8);
          array = v45.array;
          v10 = v45.len;
          oldCap = v45.cap;
          v5 = m;
          v6 = b;
          len = v52;
        }

        v2 = 16;
        *((_BYTE *)array + len) = 0;
        *((_BYTE *)array + len + 1) = 16;
        v6->result.len = v10;
        v6->result.cap = oldCap;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          MEMORY[0x10] = array;
          MEMORY[0x14] = v6->result.array;
        }

        v6->result.array = (uint8 *)array;
      }
    }

    f[0] = crypto_tls__ptr_encryptedExtensionsMsg_marshal_func1_1_1;
    f[1] = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))v5;
    vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_addLengthPrefixed(v6, 2, 0, f);
    v5 = m;
  }

  if ( v5->quicTransportParameters.array )
  {
    v13 = b;
    if ( !b->err.tab )
    {
      if ( b->child )
      {
LABEL_x4270:
        typc._type = (internal_abi_Type *)&RTYPE_string;
        typc.data = &sCryptobyteAtte;
        runtime_gopanic(typc);

LABEL_x4284:
        typd._type = (internal_abi_Type *)&RTYPE_string;
        typd.data = &sCryptobyteAtte;
        runtime_gopanic(typd);
      }

      if ( b->result.len + 2 < 2 )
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
        v13 = b;
      }

      if ( v13->fixedSize && v13->result.cap < v13->result.len + 2 )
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
        v13 = b;
      }
      else
      {
        v16 = v13->result.len;
        v17 = v16 + 2;
        cap = v13->result.cap;
        v19 = v13->result.array;
        if ( cap < v16 + 2 )
        {
          v53 = v13->result.len;
          v46 = runtime_growslice(v19, v16 + 2, cap, 2, (internal_abi_Type *)&RTYPE_uint8);
          v19 = v46.array;
          v17 = v46.len;
          cap = v46.cap;
          v5 = m;
          v13 = b;
          v16 = v53;
        }

        v2 = 57;
        *((_BYTE *)v19 + v16) = 0;
        *((_BYTE *)v19 + v16 + 1) = 57;
        v13->result.len = v17;
        v13->result.cap = cap;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          MEMORY[0x39] = v19;
          MEMORY[0x3D] = v13->result.array;
        }

        v13->result.array = (uint8 *)v19;
      }
    }

    v58[0] = crypto_tls__ptr_encryptedExtensionsMsg_marshal_func1_1_2;
    v58[1] = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))v5;
    vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_addLengthPrefixed(v13, 2, 0, v58);
    v5 = m;
  }

  if ( v5->earlyData )
  {
    v20 = 0;
    v21 = b;
    if ( !b->err.tab )
    {
      if ( b->child )
      {
LABEL_x425C:
        typb._type = (internal_abi_Type *)&RTYPE_string;
        typb.data = &sCryptobyteAtte;
        runtime_gopanic(typb);
        goto LABEL_x4270;
      }

      if ( b->result.len + 2 < 2 )
      {
        v22 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        v22->s.len = 27;
        v22->s.str = (uint8 *)"cryptobyte: length overflow";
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
        v21 = b;
      }

      if ( v21->fixedSize && v21->result.cap < v21->result.len + 2 )
      {
        v23 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        v23->s.len = 54;
        v23->s.str = (uint8 *)"cryptobyte: Builder is exceeding its fixed-size buffer";
        b->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *(_DWORD *)v2 = v23;
          *(_DWORD *)(v2 + 4) = b->err.data;
        }

        b->err.data = v23;
        v5 = m;
        v20 = 0;
        v21 = b;
      }
      else
      {
        v24 = v21->result.len;
        v25 = v24 + 2;
        v26 = v21->result.cap;
        v27 = v21->result.array;
        if ( v26 < v24 + 2 )
        {
          v54 = v21->result.len;
          v47 = runtime_growslice(v27, v24 + 2, v26, 2, (internal_abi_Type *)&RTYPE_uint8);
          v27 = v47.array;
          v25 = v47.len;
          v26 = v47.cap;
          v5 = m;
          v20 = 0;
          v21 = b;
          v24 = v54;
        }

        v2 = (int)v27 + v24;
        *((_BYTE *)v27 + v24) = 0;
        *((_BYTE *)v27 + v24 + 1) = 42;
        v21->result.len = v25;
        v21->result.cap = v26;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *(_DWORD *)v2 = v27;
          *(_DWORD *)(v2 + 4) = v21->result.array;
        }

        v21->result.array = (uint8 *)v27;
      }
    }

    v50 = v20;
    v51 = v20;
    if ( !v21->err.tab )
    {
      if ( v21->child )
      {
LABEL_x4248:
        typa._type = (internal_abi_Type *)&RTYPE_string;
        typa.data = &sCryptobyteAtte;
        runtime_gopanic(typa);
        goto LABEL_x425C;
      }

      if ( v21->result.len + 2 < 2 )
      {
        v28 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        v28->s.len = 27;
        v28->s.str = (uint8 *)"cryptobyte: length overflow";
        b->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *(_DWORD *)v2 = v28;
          *(_DWORD *)(v2 + 4) = b->err.data;
        }

        b->err.data = v28;
        v5 = m;
        v21 = b;
      }

      if ( v21->fixedSize && v21->result.cap < v21->result.len + 2 )
      {
        v29 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        v29->s.len = 54;
        v29->s.str = (uint8 *)"cryptobyte: Builder is exceeding its fixed-size buffer";
        b->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *(_DWORD *)v2 = v29;
          *(_DWORD *)(v2 + 4) = b->err.data;
        }

        b->err.data = v29;
        v5 = m;
        v21 = b;
      }
      else
      {
        v30 = v21->result.len;
        v31 = v30 + 2;
        v32 = v21->result.cap;
        v33 = v21->result.array;
        if ( v32 < v30 + 2 )
        {
          v55 = v21->result.len;
          v48 = runtime_growslice(v33, v30 + 2, v32, 2, (internal_abi_Type *)&RTYPE_uint8);
          v33 = v48.array;
          v31 = v48.len;
          v32 = v48.cap;
          v5 = m;
          v30 = v55;
          v21 = b;
        }

        v2 = v51;
        *((_BYTE *)v33 + v30) = v50;
        *((_BYTE *)v33 + v30 + 1) = v51;
        v21->result.len = v31;
        v21->result.cap = v32;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *(_DWORD *)v51 = v33;
          *(_DWORD *)(v51 + 4) = v21->result.array;
        }

        v21->result.array = (uint8 *)v33;
      }
    }
  }
  else
  {
    v21 = b;
  }

  if ( !v5->echRetryConfigs.len )
  {
    return;
  }

  if ( !v21->err.tab )
  {
    if ( !v21->child )
    {
      if ( v21->result.len + 2 < 2 )
      {
        v34 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        v34->s.len = 27;
        v34->s.str = (uint8 *)"cryptobyte: length overflow";
        v21 = b;
        b->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *(_DWORD *)v2 = v34;
          *(_DWORD *)(v2 + 4) = v21->err.data;
        }

        v21->err.data = v34;
        v5 = m;
      }

      if ( v21->fixedSize && v21->result.cap < v21->result.len + 2 )
      {
        v35 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        v35->s.len = 54;
        v35->s.str = (uint8 *)"cryptobyte: Builder is exceeding its fixed-size buffer";
        v21 = b;
        b->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *(_DWORD *)v2 = v35;
          *(_DWORD *)(v2 + 4) = v21->err.data;
        }

        v21->err.data = v35;
        v5 = m;
      }
      else
      {
        v36 = v21->result.len;
        v37 = v36 + 2;
        v38 = v21->result.cap;
        v39 = v21->result.array;
        if ( v38 < v36 + 2 )
        {
          v56 = v21->result.len;
          v49 = runtime_growslice(v39, v36 + 2, v38, 2, (internal_abi_Type *)&RTYPE_uint8);
          v39 = v49.array;
          v37 = v49.len;
          v38 = v49.cap;
          v5 = m;
          v36 = v56;
          v21 = b;
        }

        *((_BYTE *)v39 + v36) = -2;
        *((_BYTE *)v39 + v36 + 1) = 13;
        v21->result.len = v37;
        v21->result.cap = v38;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          MEMORY[0xD] = v39;
          MEMORY[0x11] = v21->result.array;
        }

        v21->result.array = (uint8 *)v39;
      }

      goto LABEL_x4204;
    }

    typ._type = (internal_abi_Type *)&RTYPE_string;
    typ.data = &sCryptobyteAtte;
    runtime_gopanic(typ);
    goto LABEL_x4248;
  }

LABEL_x4204:
  v60[0] = crypto_tls__ptr_encryptedExtensionsMsg_marshal_func1_1_3;
  v60[1] = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))v5;
  vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_addLengthPrefixed(v21, 2, 0, v60);
}
