// vendor/golang.org/x/crypto/cryptobyte.(*Builder).AddUint8
void __gostk vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_AddUint8(
        vendor_golang_org_x_crypto_cryptobyte_Builder_0 *b,
        uint8 v)
{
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
  interface__0 typ; // [sp+4h] [bp-28h]
  runtime_slice v16; // [sp+18h] [bp-14h]
  signed __int32 v17; // [sp+28h] [bp-4h]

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
        v17 = v5->result.len;
        v16 = runtime_growslice(array, v12 + 1, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
        array = (errors_errorString *)v16.array;
        v13 = v16.len;
        oldCap = v16.cap;
        v5 = b;
        v12 = v17;
      }

      *((_BYTE *)&array->s.str + v12) = v;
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
  }
}
