// crypto/tls.(*serverHelloMsg).marshal.func5
void __gostk crypto_tls__ptr_serverHelloMsg_marshal_func5(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *exts)
{
  int v1; // r7
  errors_errorString **v2; // r8
  int v3; // r10
  int v4; // r1
  crypto_tls_serverHelloMsg *v5; // r0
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
  char group_high; // [sp+26h] [bp-12h]
  unsigned __int8 group; // [sp+27h] [bp-11h]
  signed __int32 v19; // [sp+28h] [bp-10h]
  crypto_tls_serverHelloMsg *m; // [sp+2Ch] [bp-Ch]
  void (*f[2])(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+30h] [bp-8h] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  v5 = *(crypto_tls_serverHelloMsg **)(v1 + 4);
  group_high = HIBYTE(v5->serverShare.group);
  group = v5->serverShare.group;
  v6 = exts;
  if ( !exts->err.tab )
  {
    if ( exts->child )
    {
      typ._type = (internal_abi_Type *)&RTYPE_string;
      typ.data = &sCryptobyteAtte;
      runtime_gopanic(typ);
    }

    m = *(crypto_tls_serverHelloMsg **)(v1 + 4);
    if ( exts->result.len + 2 < 2 )
    {
      p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      p_errors_errorString->s.len = 27;
      p_errors_errorString->s.str = (uint8 *)"cryptobyte: length overflow";
      v8 = exts;
      exts->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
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
      v10 = exts;
      exts->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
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
        v6 = exts;
        len = v19;
      }

      *((_BYTE *)array + len) = group_high;
      *((_BYTE *)array + len + 1) = group;
      v6->result.len = v12;
      v6->result.cap = oldCap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *(_DWORD *)group = array;
        *(_DWORD *)(group + 4) = v6->result.array;
      }

      v6->result.array = (uint8 *)array;
    }
  }

  f[0] = crypto_tls__ptr_serverHelloMsg_marshal_func5_1;
  f[1] = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))v5;
  vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_addLengthPrefixed(v6, 2, 0, f);
}
