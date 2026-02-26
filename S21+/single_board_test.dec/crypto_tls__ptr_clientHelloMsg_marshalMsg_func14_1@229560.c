// crypto/tls.(*clientHelloMsg).marshalMsg.func14.1
void __gostk crypto_tls__ptr_clientHelloMsg_marshalMsg_func14_1(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *exts)
{
  int v1; // r7
  int v2; // r10
  int v3; // r1
  int v4; // r2
  __int16 *v5; // r3
  int v6; // r2
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v7; // r4
  int v8; // r2
  __int16 v9; // r5
  int v10; // r7
  errors_errorString **v11; // r8
  int v12; // r9
  errors_errorString *p_errors_errorString; // r0
  errors_errorString *v14; // r0
  signed __int32 len; // r6
  int v16; // r12
  unsigned int cap; // lr
  errors_errorString *array; // r0
  errors_errorString **v19; // r1
  interface__0 b; // [sp+4h] [bp-50h]
  runtime_slice v21; // [sp+18h] [bp-3Ch]
  char v22; // [sp+24h] [bp-30h]
  char v23; // [sp+25h] [bp-2Fh]
  __int16 v24; // [sp+26h] [bp-2Eh]
  signed __int32 v25; // [sp+28h] [bp-2Ch]
  int v26; // [sp+2Ch] [bp-28h]
  int v27; // [sp+30h] [bp-24h]
  int v28; // [sp+34h] [bp-20h]
  int v29; // [sp+38h] [bp-1Ch]
  __int16 *v30; // [sp+3Ch] [bp-18h]
  void (*f)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+40h] [bp-14h] BYREF
  __int16 v32; // [sp+44h] [bp-10h]
  int v33; // [sp+48h] [bp-Ch]
  errors_errorString **v34; // [sp+4Ch] [bp-8h]
  int v35; // [sp+50h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(_DWORD *)(v1 + 4);
  v5 = *(__int16 **)(v4 + 200);
  v6 = *(_DWORD *)(v4 + 204);
  v7 = exts;
  while ( v6 > 0 )
  {
    v30 = v5;
    v9 = *v5;
    v10 = *((_DWORD *)v5 + 1);
    v11 = *((errors_errorString ***)v5 + 2);
    v12 = *((_DWORD *)v5 + 3);
    v22 = HIBYTE(*v5);
    v23 = *v5;
    if ( !v7->err.tab )
    {
      if ( v7->child )
      {
        b._type = (internal_abi_Type *)&RTYPE_string;
        b.data = &sCryptobyteAtte;
        runtime_gopanic(b);
      }

      v29 = *((_DWORD *)v5 + 1);
      v27 = *((_DWORD *)v5 + 3);
      v26 = *((_DWORD *)v5 + 2);
      v24 = *v5;
      if ( v7->result.len + 2 < 2 )
      {
        p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        p_errors_errorString->s.len = 27;
        p_errors_errorString->s.str = (uint8 *)"cryptobyte: length overflow";
        v7 = exts;
        exts->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v11 = p_errors_errorString;
          v11[1] = (errors_errorString *)exts->err.data;
        }

        exts->err.data = p_errors_errorString;
      }

      if ( v7->fixedSize && v7->result.cap < v7->result.len + 2 )
      {
        v14 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        v14->s.len = 54;
        v14->s.str = (uint8 *)"cryptobyte: Builder is exceeding its fixed-size buffer";
        v7 = exts;
        exts->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v11 = v14;
          v11[1] = (errors_errorString *)exts->err.data;
        }

        exts->err.data = v14;
      }
      else
      {
        len = v7->result.len;
        v16 = len + 2;
        cap = v7->result.cap;
        array = (errors_errorString *)v7->result.array;
        if ( cap < len + 2 )
        {
          v25 = v7->result.len;
          v21 = runtime_growslice(array, len + 2, cap, 2, (internal_abi_Type *)&RTYPE_uint8);
          array = (errors_errorString *)v21.array;
          v16 = v21.len;
          cap = v21.cap;
          v7 = exts;
          len = v25;
        }

        *((_BYTE *)&array->s.str + len) = v22;
        *((_BYTE *)&array->s.str + len + 1) = v23;
        v7->result.len = v16;
        v7->result.cap = cap;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v11 = array;
          v11[1] = (errors_errorString *)v7->result.array;
          v11 = v19;
        }

        v7->result.array = (uint8 *)array;
      }
    }

    ((void (__fastcall *)(_DWORD, void (**)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *)))loc_8ECBC)(0, &f);
    f = crypto_tls__ptr_clientHelloMsg_marshalMsg_func14_1_1;
    v32 = v9;
    v34 = v11;
    v35 = v12;
    v33 = v10;
    v28 = v8 - 1;
    vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_addLengthPrefixed(v7, 2, 0, &f);
    v5 = v30 + 8;
    v7 = exts;
    v6 = v28;
  }
}
