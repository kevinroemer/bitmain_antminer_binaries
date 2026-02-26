// crypto/tls.(*clientHelloMsg).marshalMsg.func17.2.1
void __gostk crypto_tls__ptr_clientHelloMsg_marshalMsg_func17_2_1(
        vendor_golang_org_x_crypto_cryptobyte_Builder_0 *exts)
{
  int v1; // r7
  errors_errorString **v2; // r8
  int v3; // r10
  int v4; // r1
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v5; // r0
  int v6; // r2
  int num; // r1
  errors_errorString *p_errors_errorString; // r0
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v9; // r2
  errors_errorString *v10; // r0
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v11; // r2
  unsigned int oldCap; // r3
  signed __int32 len; // r4
  signed __int32 v14; // r5
  errors_errorString *array; // r6
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v16; // r1
  uint8 *v17; // r0
  interface__0 typ; // [sp+4h] [bp-34h]
  runtime_slice v19; // [sp+18h] [bp-20h]
  int v20; // [sp+24h] [bp-14h]
  signed __int32 v21; // [sp+2Ch] [bp-Ch]
  signed __int32 v22; // [sp+2Ch] [bp-Ch]
  uint8 *binder_array; // [sp+30h] [bp-8h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = exts;
  v6 = *(_DWORD *)(v1 + 4);
  if ( !exts->err.tab )
  {
    if ( exts->child )
    {
      typ._type = (internal_abi_Type *)&RTYPE_string;
      typ.data = &sCryptobyteAtte;
      runtime_gopanic(typ);
    }

    binder_array = *(uint8 **)(v1 + 4);
    num = *(_DWORD *)(v1 + 8);
    v20 = num;
    if ( num > num + exts->result.len )
    {
      p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      p_errors_errorString->s.len = 27;
      p_errors_errorString->s.str = (uint8 *)"cryptobyte: length overflow";
      v9 = exts;
      exts->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = p_errors_errorString;
        v2[1] = (errors_errorString *)v9->err.data;
      }

      v9->err.data = p_errors_errorString;
      v5 = v9;
      num = v20;
    }

    if ( v5->fixedSize && v5->result.cap < num + v5->result.len )
    {
      v10 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      v10->s.len = 54;
      v10->s.str = (uint8 *)"cryptobyte: Builder is exceeding its fixed-size buffer";
      v11 = exts;
      exts->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = v10;
        v2[1] = (errors_errorString *)v11->err.data;
      }

      v11->err.data = v10;
    }
    else
    {
      oldCap = v5->result.cap;
      len = v5->result.len;
      v14 = num + len;
      array = (errors_errorString *)v5->result.array;
      if ( oldCap < num + len )
      {
        v21 = v5->result.len;
        v19 = runtime_growslice(array, num + len, oldCap, num, (internal_abi_Type *)&RTYPE_uint8);
        array = (errors_errorString *)v19.array;
        v14 = v19.len;
        oldCap = v19.cap;
      }

      v22 = oldCap;
      runtime_memmove();
      v16 = exts;
      exts->result.len = v14;
      exts->result.cap = v22;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v17 = (uint8 *)array;
        *v2 = array;
        v2[1] = (errors_errorString *)v16->result.array;
      }
      else
      {
        v17 = (uint8 *)array;
      }

      v16->result.array = v17;
    }
  }
}
