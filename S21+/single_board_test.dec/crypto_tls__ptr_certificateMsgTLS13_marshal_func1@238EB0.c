// crypto/tls.(*certificateMsgTLS13).marshal.func1
void __gostk crypto_tls__ptr_certificateMsgTLS13_marshal_func1(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *b)
{
  int v1; // r7
  errors_errorString **v2; // r8
  int v3; // r10
  int v4; // r1
  crypto_tls_certificateMsgTLS13_0 *v5; // r1
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v6; // r0
  signed __int32 len; // r3
  errors_errorString *p_errors_errorString; // r0
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v9; // r2
  errors_errorString *v10; // r0
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v11; // r2
  unsigned int oldCap; // r3
  signed __int32 v13; // r4
  int v14; // r5
  errors_errorString *array; // r6
  int array_low; // r11
  interface__0 typ; // [sp+4h] [bp-E4h]
  runtime_slice v18; // [sp+18h] [bp-D0h]
  signed __int32 v19; // [sp+28h] [bp-C0h]
  crypto_tls_certificateMsgTLS13_0 *m; // [sp+2Ch] [bp-BCh]
  void (*f)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+A8h] [bp-40h] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  v5 = *(crypto_tls_certificateMsgTLS13_0 **)(v1 + 4);
  m = v5;
  v6 = b;
  if ( !b->err.tab )
  {
    if ( b->child )
    {
      typ._type = (internal_abi_Type *)&RTYPE_string;
      typ.data = &sCryptobyteAtte;
      runtime_gopanic(typ);
    }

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
      v6 = v9;
      v5 = m;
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
      v5 = m;
    }
    else
    {
      oldCap = v6->result.cap;
      v13 = v6->result.len;
      v14 = v13 + 1;
      array = (errors_errorString *)v6->result.array;
      if ( oldCap < v13 + 1 )
      {
        v19 = v6->result.len;
        v18 = runtime_growslice(array, v13 + 1, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
        array = (errors_errorString *)v18.array;
        v14 = v18.len;
        oldCap = v18.cap;
        v6 = b;
        v5 = m;
        v13 = v19;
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

  array_low = SLOBYTE(v5->certificate.Certificate.array);
  ((void (*)(void))loc_8F05C)();
  m->ocspStapling;
  m->scts;
  ((void (*)(void))loc_8F05C)();
  ((void (__fastcall *)(_DWORD, void (**)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *)))loc_8EC90)(0, &f);
  f = crypto_tls__ptr_certificateMsgTLS13_marshal_func1_marshalCertificate_1;
  ((void (*)(void))loc_8F05C)();
  vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_addLengthPrefixed(b, 3, 0, &f);
}
