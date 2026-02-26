// crypto/tls.(*certificateRequestMsgTLS13).marshal.func1
void __gostk crypto_tls__ptr_certificateRequestMsgTLS13_marshal_func1(
        vendor_golang_org_x_crypto_cryptobyte_Builder_0 *b)
{
  int v1; // r7
  errors_errorString **v2; // r8
  int v3; // r10
  int v4; // r1
  void (*v5)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // r0
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v6; // r1
  signed __int32 len; // r2
  errors_errorString *p_errors_errorString; // r0
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v9; // r2
  errors_errorString *v10; // r0
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v11; // r2
  unsigned int oldCap; // r2
  signed __int32 v13; // r3
  int v14; // r4
  errors_errorString *array; // r5
  interface__0 typ; // [sp+4h] [bp-34h]
  runtime_slice v17; // [sp+18h] [bp-20h]
  signed __int32 v18; // [sp+28h] [bp-10h]
  crypto_tls_certificateRequestMsgTLS13 *m; // [sp+2Ch] [bp-Ch]
  void (*f[2])(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+30h] [bp-8h] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  v5 = *(void (**)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))(v1 + 4);
  v6 = b;
  if ( !b->err.tab )
  {
    if ( b->child )
    {
      typ._type = (internal_abi_Type *)&RTYPE_string;
      typ.data = &sCryptobyteAtte;
      runtime_gopanic(typ);
    }

    m = *(crypto_tls_certificateRequestMsgTLS13 **)(v1 + 4);
    len = b->result.len;
    if ( len == -1 || len + 1 < 0 )
    {
      p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      p_errors_errorString->s.len = 27;
      p_errors_errorString->s.str = (uint8 *)"cryptobyte: length overflow";
      v9 = b;
      b->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = p_errors_errorString;
        v2[1] = (errors_errorString *)v9->err.data;
      }

      v9->err.data = p_errors_errorString;
      v5 = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))m;
      v6 = v9;
    }

    if ( v6->fixedSize && v6->result.cap < v6->result.len + 1 )
    {
      v10 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      v10->s.len = 54;
      v10->s.str = (uint8 *)"cryptobyte: Builder is exceeding its fixed-size buffer";
      v11 = b;
      b->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = v10;
        v2[1] = (errors_errorString *)v11->err.data;
      }

      v11->err.data = v10;
      v5 = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))m;
      v6 = v11;
    }
    else
    {
      oldCap = v6->result.cap;
      v13 = v6->result.len;
      v14 = v13 + 1;
      array = (errors_errorString *)v6->result.array;
      if ( oldCap < v13 + 1 )
      {
        v18 = v6->result.len;
        v17 = runtime_growslice(array, v13 + 1, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
        array = (errors_errorString *)v17.array;
        v14 = v17.len;
        oldCap = v17.cap;
        v5 = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))m;
        v6 = b;
        v13 = v18;
      }

      *((_BYTE *)&array->s.str + v13) = 0;
      v6->result.len = v14;
      v6->result.cap = oldCap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = array;
        v2[1] = (errors_errorString *)v6->result.array;
      }

      v6->result.array = (uint8 *)array;
    }
  }

  f[0] = crypto_tls__ptr_certificateRequestMsgTLS13_marshal_func1_1;
  f[1] = v5;
  vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_addLengthPrefixed(v6, 2, 0, f);
}
