// vendor/golang.org/x/crypto/cryptobyte.(*Builder).AddUint16
void __gostk vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_AddUint16(
        vendor_golang_org_x_crypto_cryptobyte_Builder_0 *b,
        uint16 v)
{
  errors_errorString **v2; // r8
  int v3; // r10
  int v4; // r1
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v5; // r0
  errors_errorString *p_errors_errorString; // r0
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v7; // r2
  errors_errorString *v8; // r0
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v9; // r2
  signed __int32 len; // r1
  int v11; // r2
  unsigned int oldCap; // r3
  errors_errorString *array; // r4
  interface__0 typ; // [sp+4h] [bp-28h]
  runtime_slice v15; // [sp+18h] [bp-14h]
  signed __int32 v16; // [sp+28h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = b;
  if ( !b->err.tab )
  {
    if ( b->child )
    {
      typ._type = (internal_abi_Type *)&RTYPE_string;
      typ.data = &sCryptobyteAtte;
      runtime_gopanic(typ);
    }

    if ( b->result.len + 2 < 2 )
    {
      p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      p_errors_errorString->s.len = 27;
      p_errors_errorString->s.str = (uint8 *)"cryptobyte: length overflow";
      v7 = b;
      b->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = p_errors_errorString;
        v2[1] = (errors_errorString *)v7->err.data;
      }

      v7->err.data = p_errors_errorString;
      v5 = v7;
    }

    if ( v5->fixedSize && v5->result.cap < v5->result.len + 2 )
    {
      v8 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      v8->s.len = 54;
      v8->s.str = (uint8 *)"cryptobyte: Builder is exceeding its fixed-size buffer";
      v9 = b;
      b->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = v8;
        v2[1] = (errors_errorString *)v9->err.data;
      }

      v9->err.data = v8;
    }
    else
    {
      len = v5->result.len;
      v11 = len + 2;
      oldCap = v5->result.cap;
      array = (errors_errorString *)v5->result.array;
      if ( oldCap < len + 2 )
      {
        v16 = v5->result.len;
        v15 = runtime_growslice(array, len + 2, oldCap, 2, (internal_abi_Type *)&RTYPE_uint8);
        array = (errors_errorString *)v15.array;
        v11 = v15.len;
        oldCap = v15.cap;
        v5 = b;
        len = v16;
      }

      *((_BYTE *)&array->s.str + len) = HIBYTE(v);
      *((_BYTE *)&array->s.str + len + 1) = v;
      v5->result.len = v11;
      v5->result.cap = oldCap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = array;
        v2[1] = (errors_errorString *)v5->result.array;
      }

      v5->result.array = (uint8 *)array;
    }
  }
}
