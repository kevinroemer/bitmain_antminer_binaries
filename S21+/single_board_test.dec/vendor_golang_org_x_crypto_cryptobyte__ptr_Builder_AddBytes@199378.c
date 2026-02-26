// vendor/golang.org/x/crypto/cryptobyte.(*Builder).AddBytes
void __gostk vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_AddBytes(
        vendor_golang_org_x_crypto_cryptobyte_Builder_0 *b,
        _slice_uint8 v)
{
  errors_errorString **v2; // r8
  int v3; // r10
  int v4; // r1
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v5; // r0
  signed __int32 num; // r2
  errors_errorString *p_errors_errorString; // r0
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v8; // r2
  errors_errorString *v9; // r0
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v10; // r2
  unsigned int oldCap; // r1
  signed __int32 len; // r3
  signed __int32 v13; // r4
  errors_errorString *array; // r5
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v15; // r1
  uint8 *v16; // r0
  interface__0 typ; // [sp+4h] [bp-2Ch]
  runtime_slice v18; // [sp+18h] [bp-18h]
  signed __int32 v19; // [sp+28h] [bp-8h]
  signed __int32 v20; // [sp+28h] [bp-8h]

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

    num = v.len;
    if ( v.len > v.len + b->result.len )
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
      num = v.len;
    }

    if ( v5->fixedSize && v5->result.cap < num + v5->result.len )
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
      len = v5->result.len;
      v13 = num + len;
      array = (errors_errorString *)v5->result.array;
      if ( oldCap < num + len )
      {
        v19 = v5->result.len;
        v18 = runtime_growslice(array, num + len, oldCap, num, (internal_abi_Type *)&RTYPE_uint8);
        array = (errors_errorString *)v18.array;
        v13 = v18.len;
        oldCap = v18.cap;
      }

      v20 = oldCap;
      runtime_memmove();
      v15 = b;
      b->result.len = v13;
      b->result.cap = v20;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v16 = (uint8 *)array;
        *v2 = array;
        v2[1] = (errors_errorString *)v15->result.array;
      }
      else
      {
        v16 = (uint8 *)array;
      }

      v15->result.array = v16;
    }
  }
}
