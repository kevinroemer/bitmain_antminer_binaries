// crypto/tls.(*clientHelloMsg).marshalMsg.func10.1
void __gostk crypto_tls__ptr_clientHelloMsg_marshalMsg_func10_1(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *exts)
{
  int v1; // r7
  errors_errorString **v2; // r8
  int v3; // r10
  int v4; // r1
  int v5; // r0
  int v6; // r1
  int v7; // r0
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v8; // r2
  int i; // r3
  errors_errorString *p_errors_errorString; // r0
  errors_errorString *v11; // r0
  signed __int32 len; // r4
  int v13; // r5
  unsigned int oldCap; // r6
  void *array; // r7
  interface__0 typ; // [sp+4h] [bp-34h]
  runtime_slice v17; // [sp+18h] [bp-20h]
  unsigned __int8 v18; // [sp+26h] [bp-12h]
  char v19; // [sp+27h] [bp-11h]
  signed __int32 v20; // [sp+28h] [bp-10h]
  int v21; // [sp+2Ch] [bp-Ch]
  int v22; // [sp+30h] [bp-8h]
  int v23; // [sp+34h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = *(_DWORD *)(v1 + 4);
  v6 = *(_DWORD *)(v5 + 128);
  v23 = v6;
  v7 = *(_DWORD *)(v5 + 132);
  v22 = v7;
  v8 = exts;
  for ( i = 0; i < v7; ++i )
  {
    v18 = HIBYTE(*(_WORD *)(v6 + 2 * i));
    v19 = *(_WORD *)(v6 + 2 * i);
    if ( !v8->err.tab )
    {
      if ( v8->child )
      {
        typ._type = (internal_abi_Type *)&RTYPE_string;
        typ.data = &sCryptobyteAtte;
        runtime_gopanic(typ);
      }

      v21 = i;
      if ( v8->result.len + 2 < 2 )
      {
        p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        p_errors_errorString->s.len = 27;
        p_errors_errorString->s.str = (uint8 *)"cryptobyte: length overflow";
        exts->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v2 = p_errors_errorString;
          v2[1] = (errors_errorString *)exts->err.data;
        }

        exts->err.data = p_errors_errorString;
        v7 = v22;
        v6 = v23;
        v8 = exts;
        i = v21;
      }

      if ( v8->fixedSize && v8->result.cap < v8->result.len + 2 )
      {
        v11 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        v11->s.len = 54;
        v11->s.str = (uint8 *)"cryptobyte: Builder is exceeding its fixed-size buffer";
        exts->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v2 = v11;
          v2[1] = (errors_errorString *)exts->err.data;
        }

        exts->err.data = v11;
        v7 = v22;
        v6 = v23;
        v8 = exts;
        i = v21;
      }
      else
      {
        len = v8->result.len;
        v13 = len + 2;
        oldCap = v8->result.cap;
        array = v8->result.array;
        if ( oldCap < len + 2 )
        {
          v20 = v8->result.len;
          v17 = runtime_growslice(array, len + 2, oldCap, 2, (internal_abi_Type *)&RTYPE_uint8);
          array = v17.array;
          v13 = v17.len;
          oldCap = v17.cap;
          v7 = v22;
          v6 = v23;
          v8 = exts;
          i = v21;
          len = v20;
        }

        v2 = (errors_errorString **)v18;
        *((_BYTE *)array + len) = v18;
        *((_BYTE *)array + len + 1) = v19;
        v8->result.len = v13;
        v8->result.cap = oldCap;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *(_DWORD *)v18 = array;
          *(_DWORD *)(v18 + 4) = v8->result.array;
        }

        v8->result.array = (uint8 *)array;
      }
    }
  }
}
