// crypto/tls.(*clientHelloMsg).marshalMsg.func16.1
void __gostk crypto_tls__ptr_clientHelloMsg_marshalMsg_func16_1(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *exts)
{
  int v1; // r7
  errors_errorString **v2; // r8
  int v3; // r10
  int v4; // r1
  uint16 *v5; // r0
  int v6; // r1
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v7; // r2
  int i; // r3
  errors_errorString *p_errors_errorString; // r0
  errors_errorString *v10; // r0
  signed __int32 len; // r4
  int v12; // r5
  unsigned int oldCap; // r6
  void *array; // r7
  interface__0 typ; // [sp+4h] [bp-34h]
  runtime_slice v16; // [sp+18h] [bp-20h]
  unsigned __int8 v17; // [sp+26h] [bp-12h]
  char v18; // [sp+27h] [bp-11h]
  int v19; // [sp+28h] [bp-10h]
  signed __int32 v20; // [sp+2Ch] [bp-Ch]
  int v21; // [sp+30h] [bp-8h]
  uint16 *echOuterExts_array; // [sp+34h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = *(uint16 **)(v1 + 4);
  echOuterExts_array = v5;
  v6 = *(_DWORD *)(v1 + 8);
  v19 = v6;
  v7 = exts;
  for ( i = 0; i < v6; ++i )
  {
    v17 = HIBYTE(v5[i]);
    v18 = v5[i];
    if ( !v7->err.tab )
    {
      if ( v7->child )
      {
        typ._type = (internal_abi_Type *)&RTYPE_string;
        typ.data = &sCryptobyteAtte;
        runtime_gopanic(typ);
      }

      v21 = i;
      if ( v7->result.len + 2 < 2 )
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
        v5 = echOuterExts_array;
        v6 = v19;
        v7 = exts;
        i = v21;
      }

      if ( v7->fixedSize && v7->result.cap < v7->result.len + 2 )
      {
        v10 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        v10->s.len = 54;
        v10->s.str = (uint8 *)"cryptobyte: Builder is exceeding its fixed-size buffer";
        exts->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v2 = v10;
          v2[1] = (errors_errorString *)exts->err.data;
        }

        exts->err.data = v10;
        v5 = echOuterExts_array;
        v6 = v19;
        v7 = exts;
        i = v21;
      }
      else
      {
        len = v7->result.len;
        v12 = len + 2;
        oldCap = v7->result.cap;
        array = v7->result.array;
        if ( oldCap < len + 2 )
        {
          v20 = v7->result.len;
          v16 = runtime_growslice(array, len + 2, oldCap, 2, (internal_abi_Type *)&RTYPE_uint8);
          array = v16.array;
          v12 = v16.len;
          oldCap = v16.cap;
          v5 = echOuterExts_array;
          v6 = v19;
          v7 = exts;
          i = v21;
          len = v20;
        }

        v2 = (errors_errorString **)v17;
        *((_BYTE *)array + len) = v17;
        *((_BYTE *)array + len + 1) = v18;
        v7->result.len = v12;
        v7->result.cap = oldCap;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *(_DWORD *)v17 = array;
          *(_DWORD *)(v17 + 4) = v7->result.array;
        }

        v7->result.array = (uint8 *)array;
      }
    }
  }
}
