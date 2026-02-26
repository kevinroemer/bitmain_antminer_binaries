// crypto/tls.(*clientHelloMsg).marshalMsg.func11.1.1
void __gostk crypto_tls__ptr_clientHelloMsg_marshalMsg_func11_1_1(
        vendor_golang_org_x_crypto_cryptobyte_Builder_0 *exts)
{
  int v1; // r7
  errors_errorString **v2; // r8
  int v3; // r10
  int v4; // r1
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v5; // r1
  int num; // r2
  errors_errorString *p_errors_errorString; // r0
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v8; // r2
  errors_errorString *v9; // r0
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v10; // r2
  unsigned int oldCap; // r3
  signed __int32 len; // r4
  signed __int32 v13; // r5
  errors_errorString *array; // r6
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v15; // r1
  uint8 *v16; // r0
  interface__0 typ; // [sp+4h] [bp-34h]
  runtime_slice v18; // [sp+18h] [bp-20h]
  int v19; // [sp+24h] [bp-14h]
  signed __int32 v20; // [sp+28h] [bp-10h]
  signed __int32 v21; // [sp+2Ch] [bp-Ch]

  v4 = *(_DWORD *)(v3 + 8);
  *(_DWORD *)(v1 + 4);
  v5 = exts;
  if ( !exts->err.tab )
  {
    if ( exts->child )
    {
      typ._type = (internal_abi_Type *)&RTYPE_string;
      typ.data = &sCryptobyteAtte;
      runtime_gopanic(typ);
    }

    num = *(_DWORD *)(v1 + 8);
    v19 = num;
    if ( num > num + exts->result.len )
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
      v5 = v8;
      num = v19;
    }

    if ( v5->fixedSize && v5->result.cap < num + v5->result.len )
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
    }
    else
    {
      oldCap = v5->result.cap;
      len = v5->result.len;
      v13 = num + len;
      array = (errors_errorString *)v5->result.array;
      if ( oldCap < num + len )
      {
        v21 = v5->result.len;
        v18 = runtime_growslice(array, num + len, oldCap, num, (internal_abi_Type *)&RTYPE_uint8);
        array = (errors_errorString *)v18.array;
        v13 = v18.len;
        oldCap = v18.cap;
      }

      v20 = oldCap;
      runtime_memmove();
      v15 = exts;
      exts->result.len = v13;
      exts->result.cap = v20;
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
