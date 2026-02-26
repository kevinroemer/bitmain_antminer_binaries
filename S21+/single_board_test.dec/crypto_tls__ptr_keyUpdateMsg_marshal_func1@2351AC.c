// crypto/tls.(*keyUpdateMsg).marshal.func1
void __gostk crypto_tls__ptr_keyUpdateMsg_marshal_func1(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *b)
{
  int v1; // r7
  errors_errorString **v2; // r8
  int v3; // r10
  int v4; // r1
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v5; // r0
  signed __int32 len; // r1
  errors_errorString *p_errors_errorString; // r0
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v8; // r2
  errors_errorString *v9; // r0
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v10; // r2
  unsigned int oldCap; // r1
  signed __int32 v12; // r2
  int v13; // r3
  errors_errorString *array; // r4
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v15; // r0
  signed __int32 v16; // r1
  errors_errorString *v17; // r0
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v18; // r2
  errors_errorString *v19; // r0
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v20; // r2
  unsigned int cap; // r1
  signed __int32 v22; // r2
  int v23; // r3
  errors_errorString *v24; // r4
  interface__0 typ; // [sp+4h] [bp-28h]
  interface__0 typa; // [sp+4h] [bp-28h]
  runtime_slice v27; // [sp+18h] [bp-14h]
  runtime_slice v28; // [sp+18h] [bp-14h]
  signed __int32 v29; // [sp+28h] [bp-4h]
  signed __int32 v30; // [sp+28h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( **(_BYTE **)(v1 + 4) )
  {
    v5 = b;
    if ( b->err.tab )
    {
      return;
    }

    if ( !b->child )
    {
      len = b->result.len;
      if ( len == -1 || len + 1 < 0 )
      {
        p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        p_errors_errorString->s.len = 27;
        p_errors_errorString->s.str = (uint8 *)"cryptobyte: length overflow";
        v8 = b;
        b->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v2 = p_errors_errorString;
          v2[1] = (errors_errorString *)v8->err.data;
        }

        v8->err.data = p_errors_errorString;
        v5 = v8;
      }

      if ( v5->fixedSize && v5->result.cap < v5->result.len + 1 )
      {
        v9 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        v9->s.len = 54;
        v9->s.str = (uint8 *)"cryptobyte: Builder is exceeding its fixed-size buffer";
        v10 = b;
        b->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v2 = v9;
          v2[1] = (errors_errorString *)v10->err.data;
        }

        v10->err.data = v9;
      }
      else
      {
        oldCap = v5->result.cap;
        v12 = v5->result.len;
        v13 = v12 + 1;
        array = (errors_errorString *)v5->result.array;
        if ( oldCap < v12 + 1 )
        {
          v29 = v5->result.len;
          v27 = runtime_growslice(array, v12 + 1, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
          array = (errors_errorString *)v27.array;
          v13 = v27.len;
          oldCap = v27.cap;
          v5 = b;
          v12 = v29;
        }

        *((_BYTE *)&array->s.str + v12) = 1;
        v5->result.len = v13;
        v5->result.cap = oldCap;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v2 = array;
          v2[1] = (errors_errorString *)v5->result.array;
        }

        v5->result.array = (uint8 *)array;
      }

      return;
    }

LABEL_x4F0:
    typa._type = (internal_abi_Type *)&RTYPE_string;
    typa.data = &sCryptobyteAtte;
    runtime_gopanic(typa);
  }

  v15 = b;
  if ( b->err.tab )
  {
    return;
  }

  if ( b->child )
  {
    typ._type = (internal_abi_Type *)&RTYPE_string;
    typ.data = &sCryptobyteAtte;
    runtime_gopanic(typ);
    goto LABEL_x4F0;
  }

  v16 = b->result.len;
  if ( v16 == -1 || v16 + 1 < 0 )
  {
    v17 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    v17->s.len = 27;
    v17->s.str = (uint8 *)"cryptobyte: length overflow";
    v18 = b;
    b->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = v17;
      v2[1] = (errors_errorString *)v18->err.data;
    }

    v18->err.data = v17;
    v15 = v18;
  }

  if ( v15->fixedSize && v15->result.cap < v15->result.len + 1 )
  {
    v19 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    v19->s.len = 54;
    v19->s.str = (uint8 *)"cryptobyte: Builder is exceeding its fixed-size buffer";
    v20 = b;
    b->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = v19;
      v2[1] = (errors_errorString *)v20->err.data;
    }

    v20->err.data = v19;
  }
  else
  {
    cap = v15->result.cap;
    v22 = v15->result.len;
    v23 = v22 + 1;
    v24 = (errors_errorString *)v15->result.array;
    if ( cap < v22 + 1 )
    {
      v30 = v15->result.len;
      v28 = runtime_growslice(v24, v22 + 1, cap, 1, (internal_abi_Type *)&RTYPE_uint8);
      v24 = (errors_errorString *)v28.array;
      v23 = v28.len;
      cap = v28.cap;
      v15 = b;
      v22 = v30;
    }

    *((_BYTE *)&v24->s.str + v22) = 0;
    v15->result.len = v23;
    v15->result.cap = cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = v24;
      v2[1] = (errors_errorString *)v15->result.array;
    }

    v15->result.array = (uint8 *)v24;
  }
}
