// crypto/tls.(*serverHelloMsg).marshal.func11
void __gostk crypto_tls__ptr_serverHelloMsg_marshal_func11(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *b)
{
  _DWORD *v1; // r7
  void *array; // r8
  int v3; // r10
  int v4; // r1
  crypto_tls_serverHelloMsg *v5; // r0
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v6; // r1
  errors_errorString *p_errors_errorString; // r0
  errors_errorString *v8; // r0
  signed __int32 len; // r2
  int v10; // r6
  unsigned int oldCap; // r7
  _DWORD *v12; // r2
  crypto_tls_serverHelloMsg *v13; // r0
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v14; // r1
  errors_errorString *v15; // r0
  errors_errorString *v16; // r0
  signed __int32 v17; // r2
  int v18; // r3
  unsigned int cap; // r4
  void *v20; // r5
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v21; // r2
  signed __int32 v22; // r0
  errors_errorString *v23; // r0
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v24; // r2
  errors_errorString *v25; // r0
  unsigned int v26; // r0
  signed __int32 v27; // r2
  int v28; // r3
  void *v29; // r4
  interface__0 typ; // [sp+4h] [bp-54h]
  interface__0 typa; // [sp+4h] [bp-54h]
  interface__0 typb; // [sp+4h] [bp-54h]
  runtime_slice v33; // [sp+18h] [bp-40h]
  runtime_slice v34; // [sp+18h] [bp-40h]
  runtime_slice v35; // [sp+18h] [bp-40h]
  uint8 compressionMethod; // [sp+27h] [bp-31h]
  char cipherSuite_high; // [sp+28h] [bp-30h]
  unsigned __int8 cipherSuite; // [sp+29h] [bp-2Fh]
  char vers_high; // [sp+2Ah] [bp-2Eh]
  char vers; // [sp+2Bh] [bp-2Dh]
  void (*v41)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+2Ch] [bp-2Ch]
  void (*v42)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+30h] [bp-28h]
  signed __int32 v43; // [sp+34h] [bp-24h]
  signed __int32 v44; // [sp+34h] [bp-24h]
  signed __int32 v45; // [sp+34h] [bp-24h]
  crypto_tls_serverHelloMsg *m; // [sp+38h] [bp-20h]
  void (*v47)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+3Ch] [bp-1Ch]
  void (*v48[4])(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+40h] [bp-18h] BYREF
  void (*f[2])(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+50h] [bp-8h] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  v5 = (crypto_tls_serverHelloMsg *)v1[1];
  m = v5;
  v41 = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))v1[3];
  v47 = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))v1[2];
  v42 = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))v1[4];
  vers_high = HIBYTE(v5->vers);
  vers = v5->vers;
  v6 = b;
  if ( !b->err.tab )
  {
    if ( b->child )
    {
      goto LABEL_xA68;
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
        *(_DWORD *)array = p_errors_errorString;
        *((_DWORD *)array + 1) = b->err.data;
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
        *(_DWORD *)array = v8;
        *((_DWORD *)array + 1) = b->err.data;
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
        v43 = v6->result.len;
        v33 = runtime_growslice(array, len + 2, oldCap, 2, (internal_abi_Type *)&RTYPE_uint8);
        array = v33.array;
        v10 = v33.len;
        oldCap = v33.cap;
        v5 = m;
        v6 = b;
        len = v43;
      }

      *((_BYTE *)array + len) = vers_high;
      *((_BYTE *)array + len + 1) = vers;
      v6->result.len = v10;
      v6->result.cap = oldCap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *(_DWORD *)array = v12;
        *((_DWORD *)array + 1) = v6->result.array;
        array = v12;
      }

      v6->result.array = (uint8 *)array;
    }
  }

  crypto_tls_addBytesWithLength(v6, v5->random, 32);
  f[0] = crypto_tls__ptr_serverHelloMsg_marshal_func11_1;
  f[1] = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))m;
  vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_addLengthPrefixed(b, 1, 0, f);
  v13 = m;
  cipherSuite_high = HIBYTE(m->cipherSuite);
  cipherSuite = m->cipherSuite;
  v14 = b;
  if ( !b->err.tab )
  {
    if ( b->child )
    {
LABEL_xA54:
      typa._type = (internal_abi_Type *)&RTYPE_string;
      typa.data = &sCryptobyteAtte;
      runtime_gopanic(typa);

LABEL_xA68:
      typb._type = (internal_abi_Type *)&RTYPE_string;
      typb.data = &sCryptobyteAtte;
      runtime_gopanic(typb);
    }

    if ( b->result.len + 2 < 2 )
    {
      v15 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      v15->s.len = 27;
      v15->s.str = (uint8 *)"cryptobyte: length overflow";
      b->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *(_DWORD *)array = v15;
        *((_DWORD *)array + 1) = b->err.data;
      }

      b->err.data = v15;
      v13 = m;
      v14 = b;
    }

    if ( v14->fixedSize && v14->result.cap < v14->result.len + 2 )
    {
      v16 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      v16->s.len = 54;
      v16->s.str = (uint8 *)"cryptobyte: Builder is exceeding its fixed-size buffer";
      b->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *(_DWORD *)array = v16;
        *((_DWORD *)array + 1) = b->err.data;
      }

      b->err.data = v16;
      v13 = m;
      v14 = b;
    }
    else
    {
      v17 = v14->result.len;
      v18 = v17 + 2;
      cap = v14->result.cap;
      v20 = v14->result.array;
      if ( cap < v17 + 2 )
      {
        v44 = v14->result.len;
        v34 = runtime_growslice(v20, v17 + 2, cap, 2, (internal_abi_Type *)&RTYPE_uint8);
        v20 = v34.array;
        v18 = v34.len;
        cap = v34.cap;
        v13 = m;
        v14 = b;
        v17 = v44;
      }

      array = (void *)cipherSuite;
      *((_BYTE *)v20 + v17) = cipherSuite_high;
      *((_BYTE *)v20 + v17 + 1) = cipherSuite;
      v14->result.len = v18;
      v14->result.cap = cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *(_DWORD *)cipherSuite = v20;
        *(_DWORD *)(cipherSuite + 4) = v14->result.array;
      }

      v14->result.array = (uint8 *)v20;
    }
  }

  compressionMethod = v13->compressionMethod;
  if ( v14->err.tab )
  {
    v21 = v14;
    goto LABEL_x9EC;
  }

  if ( v14->child )
  {
    typ._type = (internal_abi_Type *)&RTYPE_string;
    typ.data = &sCryptobyteAtte;
    runtime_gopanic(typ);
    goto LABEL_xA54;
  }

  v22 = v14->result.len;
  if ( v22 == -1 || v22 + 1 < 0 )
  {
    v23 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    v23->s.len = 27;
    v23->s.str = (uint8 *)"cryptobyte: length overflow";
    v24 = b;
    b->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *(_DWORD *)array = v23;
      *((_DWORD *)array + 1) = v24->err.data;
    }

    v24->err.data = v23;
    v14 = v24;
  }

  if ( v14->fixedSize && v14->result.cap < v14->result.len + 1 )
  {
    v25 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    v25->s.len = 54;
    v25->s.str = (uint8 *)"cryptobyte: Builder is exceeding its fixed-size buffer";
    v21 = b;
    b->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *(_DWORD *)array = v25;
      *((_DWORD *)array + 1) = v21->err.data;
    }

    v21->err.data = v25;
  }
  else
  {
    v26 = v14->result.cap;
    v27 = v14->result.len;
    v28 = v27 + 1;
    v29 = v14->result.array;
    if ( v26 < v27 + 1 )
    {
      v45 = v14->result.len;
      v35 = runtime_growslice(v29, v27 + 1, v26, 1, (internal_abi_Type *)&RTYPE_uint8);
      v29 = v35.array;
      v28 = v35.len;
      v26 = v35.cap;
      v14 = b;
      v27 = v45;
    }

    *((_BYTE *)v29 + v27) = compressionMethod;
    v14->result.len = v28;
    v14->result.cap = v26;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *(_DWORD *)array = v29;
      *((_DWORD *)array + 1) = v14->result.array;
    }

    v14->result.array = (uint8 *)v29;
    v21 = v14;
  }

LABEL_x9EC:
  if ( v41 )
  {
    v48[0] = crypto_tls__ptr_serverHelloMsg_marshal_func11_2;
    v48[2] = v41;
    v48[3] = v42;
    v48[1] = v47;
    vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_addLengthPrefixed(v21, 2, 0, v48);
  }
}
