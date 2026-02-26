// crypto/tls.(*certificateVerifyMsg).marshal.func1
void __gostk crypto_tls__ptr_certificateVerifyMsg_marshal_func1(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *b)
{
  int v1; // r7
  errors_errorString **v2; // r8
  int v3; // r10
  int v4; // r1
  crypto_tls_certificateVerifyMsg *v5; // r0
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v6; // r1
  errors_errorString *p_errors_errorString; // r0
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v8; // r2
  errors_errorString *v9; // r0
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v10; // r2
  signed __int32 len; // r2
  int v12; // r3
  unsigned int oldCap; // r4
  void *array; // r5
  interface__0 typ; // [sp+4h] [bp-34h]
  runtime_slice v16; // [sp+18h] [bp-20h]
  char signatureAlgorithm_high; // [sp+26h] [bp-12h]
  unsigned __int8 signatureAlgorithm; // [sp+27h] [bp-11h]
  signed __int32 v19; // [sp+28h] [bp-10h]
  crypto_tls_certificateVerifyMsg *m; // [sp+2Ch] [bp-Ch]
  void (*f[2])(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+30h] [bp-8h] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  v5 = *(crypto_tls_certificateVerifyMsg **)(v1 + 4);
  if ( v5->hasSignatureAlgorithm )
  {
    signatureAlgorithm_high = HIBYTE(v5->signatureAlgorithm);
    signatureAlgorithm = v5->signatureAlgorithm;
    v6 = b;
    if ( !b->err.tab )
    {
      if ( b->child )
      {
        typ._type = (internal_abi_Type *)&RTYPE_string;
        typ.data = &sCryptobyteAtte;
        runtime_gopanic(typ);
      }

      m = *(crypto_tls_certificateVerifyMsg **)(v1 + 4);
      if ( b->result.len + 2 < 2 )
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
        v5 = m;
        v6 = v8;
      }

      if ( v6->fixedSize && v6->result.cap < v6->result.len + 2 )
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
        v5 = m;
        v6 = v10;
      }
      else
      {
        len = v6->result.len;
        v12 = len + 2;
        oldCap = v6->result.cap;
        array = v6->result.array;
        if ( oldCap < len + 2 )
        {
          v19 = v6->result.len;
          v16 = runtime_growslice(array, len + 2, oldCap, 2, (internal_abi_Type *)&RTYPE_uint8);
          array = v16.array;
          v12 = v16.len;
          oldCap = v16.cap;
          v5 = m;
          v6 = b;
          len = v19;
        }

        *((_BYTE *)array + len) = signatureAlgorithm_high;
        *((_BYTE *)array + len + 1) = signatureAlgorithm;
        v6->result.len = v12;
        v6->result.cap = oldCap;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *(_DWORD *)signatureAlgorithm = array;
          *(_DWORD *)(signatureAlgorithm + 4) = v6->result.array;
        }

        v6->result.array = (uint8 *)array;
      }
    }
  }
  else
  {
    v6 = b;
  }

  f[0] = crypto_tls__ptr_certificateVerifyMsg_marshal_func1_1;
  f[1] = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))v5;
  vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_addLengthPrefixed(v6, 2, 0, f);
}
