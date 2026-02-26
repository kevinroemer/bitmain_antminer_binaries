// crypto/tls.(*clientHelloMsg).marshalMsg.func18.1
void __gostk crypto_tls__ptr_clientHelloMsg_marshalMsg_func18_1(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *b)
{
  int v1; // r7
  errors_errorString **v2; // r8
  int v3; // r10
  int v4; // r1
  int v5; // r0
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v6; // r1
  int v7; // r3
  int num; // r0
  errors_errorString *p_errors_errorString; // r0
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v10; // r2
  errors_errorString *v11; // r0
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v12; // r2
  unsigned int oldCap; // r2
  signed __int32 len; // r4
  signed __int32 v15; // r5
  errors_errorString *array; // r6
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v17; // r1
  uint8 *v18; // r0
  interface__0 typ; // [sp+4h] [bp-34h]
  runtime_slice v20; // [sp+18h] [bp-20h]
  int v21; // [sp+24h] [bp-14h]
  signed __int32 v22; // [sp+2Ch] [bp-Ch]
  signed __int32 v23; // [sp+2Ch] [bp-Ch]
  int v24; // [sp+30h] [bp-8h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( !*(_BYTE *)(v1 + 4) )
  {
    v5 = *(_DWORD *)(v1 + 8);
    v6 = b;
    v7 = *(_DWORD *)(v5 + 28);
    if ( !b->err.tab )
    {
      if ( b->child )
      {
        typ._type = (internal_abi_Type *)&RTYPE_string;
        typ.data = &sCryptobyteAtte;
        runtime_gopanic(typ);
      }

      v24 = *(_DWORD *)(v5 + 28);
      num = *(_DWORD *)(v5 + 32);
      v21 = num;
      if ( num > num + b->result.len )
      {
        p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        p_errors_errorString->s.len = 27;
        p_errors_errorString->s.str = (uint8 *)"cryptobyte: length overflow";
        v10 = b;
        b->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v2 = p_errors_errorString;
          v2[1] = (errors_errorString *)v10->err.data;
        }

        v10->err.data = p_errors_errorString;
        num = v21;
        v6 = v10;
      }

      if ( v6->fixedSize && v6->result.cap < num + v6->result.len )
      {
        v11 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        v11->s.len = 54;
        v11->s.str = (uint8 *)"cryptobyte: Builder is exceeding its fixed-size buffer";
        v12 = b;
        b->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v2 = v11;
          v2[1] = (errors_errorString *)v12->err.data;
        }

        v12->err.data = v11;
      }
      else
      {
        oldCap = v6->result.cap;
        len = v6->result.len;
        v15 = num + len;
        array = (errors_errorString *)v6->result.array;
        if ( oldCap < num + len )
        {
          v22 = v6->result.len;
          v20 = runtime_growslice(array, num + len, oldCap, num, (internal_abi_Type *)&RTYPE_uint8);
          array = (errors_errorString *)v20.array;
          v15 = v20.len;
          oldCap = v20.cap;
        }

        v23 = oldCap;
        runtime_memmove();
        v17 = b;
        b->result.len = v15;
        b->result.cap = v23;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          v18 = (uint8 *)array;
          *v2 = array;
          v2[1] = (errors_errorString *)v17->result.array;
        }
        else
        {
          v18 = (uint8 *)array;
        }

        v17->result.array = v18;
      }
    }
  }
}
