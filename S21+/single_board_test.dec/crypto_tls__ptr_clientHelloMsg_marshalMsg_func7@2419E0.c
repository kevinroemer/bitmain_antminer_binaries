// crypto/tls.(*clientHelloMsg).marshalMsg.func7
void __gostk crypto_tls__ptr_clientHelloMsg_marshalMsg_func7(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *exts)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v4; // r0
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v5; // r4
  signed __int32 len; // r1
  errors_errorString *p_errors_errorString; // r0
  errors_errorString *v8; // r0
  unsigned int oldCap; // r1
  signed __int32 v10; // r2
  int v11; // r3
  void *array; // r4
  errors_errorString *v13; // r0
  errors_errorString *v14; // r0
  signed __int32 v15; // r5
  int v16; // r6
  unsigned int cap; // r7
  errors_errorString *v18; // r0
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v19; // r2
  errors_errorString *v20; // r0
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v21; // r2
  signed __int32 v22; // r0
  int v23; // r1
  unsigned int v24; // r2
  void *v25; // r3
  interface__0 typ; // [sp+4h] [bp-2Ch]
  interface__0 typa; // [sp+4h] [bp-2Ch]
  interface__0 typb; // [sp+4h] [bp-2Ch]
  runtime_slice v29; // [sp+18h] [bp-18h]
  runtime_slice v30; // [sp+18h] [bp-18h]
  runtime_slice v31; // [sp+18h] [bp-18h]
  signed __int32 v32; // [sp+2Ch] [bp-4h]
  signed __int32 v33; // [sp+2Ch] [bp-4h]
  signed __int32 v34; // [sp+2Ch] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = exts;
  if ( exts->err.tab )
  {
    v5 = exts;
  }
  else
  {
    if ( exts->child )
    {
      goto LABEL_xF10;
    }

    len = exts->result.len;
    if ( len == -1 || len + 1 < 0 )
    {
      p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      p_errors_errorString->s.len = 27;
      p_errors_errorString->s.str = (uint8 *)"cryptobyte: length overflow";
      exts->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v1 = p_errors_errorString;
        v1[1] = exts->err.data;
      }

      exts->err.data = p_errors_errorString;
      v4 = exts;
    }

    if ( v4->fixedSize && v4->result.cap < v4->result.len + 1 )
    {
      v8 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      v8->s.len = 54;
      v8->s.str = (uint8 *)"cryptobyte: Builder is exceeding its fixed-size buffer";
      v5 = exts;
      exts->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v1 = v8;
        v1[1] = exts->err.data;
      }

      exts->err.data = v8;
    }
    else
    {
      oldCap = v4->result.cap;
      v10 = v4->result.len;
      v11 = v10 + 1;
      array = v4->result.array;
      if ( oldCap < v10 + 1 )
      {
        v32 = v4->result.len;
        v29 = runtime_growslice(array, v10 + 1, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
        array = v29.array;
        v11 = v29.len;
        oldCap = v29.cap;
        v4 = exts;
        v10 = v32;
      }

      *((_BYTE *)array + v10) = 1;
      v4->result.len = v11;
      v4->result.cap = oldCap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v1 = array;
        v1[1] = v4->result.array;
      }

      v4->result.array = (uint8 *)array;
      v5 = v4;
    }
  }

  if ( !v5->err.tab )
  {
    if ( v5->child )
    {
LABEL_xEFC:
      typa._type = (internal_abi_Type *)&RTYPE_string;
      typa.data = &sCryptobyteAtte;
      runtime_gopanic(typa);

LABEL_xF10:
      typb._type = (internal_abi_Type *)&RTYPE_string;
      typb.data = &sCryptobyteAtte;
      runtime_gopanic(typb);
    }

    if ( v5->result.len + 2 < 2 )
    {
      v13 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      v13->s.len = 27;
      v13->s.str = (uint8 *)"cryptobyte: length overflow";
      v5 = exts;
      exts->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v1 = v13;
        v1[1] = exts->err.data;
      }

      exts->err.data = v13;
    }

    if ( v5->fixedSize && v5->result.cap < v5->result.len + 2 )
    {
      v14 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      v14->s.len = 54;
      v14->s.str = (uint8 *)"cryptobyte: Builder is exceeding its fixed-size buffer";
      v5 = exts;
      exts->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v1 = v14;
        v1[1] = exts->err.data;
      }

      exts->err.data = v14;
    }
    else
    {
      v15 = v5->result.len;
      v16 = v15 + 2;
      cap = v5->result.cap;
      v1 = v5->result.array;
      if ( cap < v15 + 2 )
      {
        v33 = v5->result.len;
        v30 = runtime_growslice(v1, v15 + 2, cap, 2, (internal_abi_Type *)&RTYPE_uint8);
        v1 = v30.array;
        v16 = v30.len;
        cap = v30.cap;
        v5 = exts;
        v15 = v33;
      }

      *((_BYTE *)v1 + v15) = 0;
      *((_BYTE *)v1 + v15 + 1) = 0;
      v5->result.len = v16;
      v5->result.cap = cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v1 = v1;
        v1[1] = v5->result.array;
      }

      v5->result.array = (uint8 *)v1;
    }
  }

  if ( v5->err.tab )
  {
    return;
  }

  if ( v5->child )
  {
    typ._type = (internal_abi_Type *)&RTYPE_string;
    typ.data = &sCryptobyteAtte;
    runtime_gopanic(typ);
    goto LABEL_xEFC;
  }

  if ( v5->result.len + 2 < 2 )
  {
    v18 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    v18->s.len = 27;
    v18->s.str = (uint8 *)"cryptobyte: length overflow";
    v19 = exts;
    exts->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v1 = v18;
      v1[1] = v19->err.data;
    }

    v19->err.data = v18;
    v5 = exts;
  }

  if ( v5->fixedSize && v5->result.cap < v5->result.len + 2 )
  {
    v20 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    v20->s.len = 54;
    v20->s.str = (uint8 *)"cryptobyte: Builder is exceeding its fixed-size buffer";
    v21 = exts;
    exts->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v1 = v20;
      v1[1] = v21->err.data;
    }

    v21->err.data = v20;
  }
  else
  {
    v22 = v5->result.len;
    v23 = v22 + 2;
    v24 = v5->result.cap;
    v25 = v5->result.array;
    if ( v24 < v22 + 2 )
    {
      v34 = v5->result.len;
      v31 = runtime_growslice(v25, v22 + 2, v24, 2, (internal_abi_Type *)&RTYPE_uint8);
      v25 = v31.array;
      v23 = v31.len;
      v24 = v31.cap;
      v22 = v34;
      v5 = exts;
    }

    *((_BYTE *)v25 + v22) = 0;
    *((_BYTE *)v25 + v22 + 1) = 0;
    v5->result.len = v23;
    v5->result.cap = v24;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v1 = v25;
      v1[1] = v5->result.array;
    }

    v5->result.array = (uint8 *)v25;
  }
}
