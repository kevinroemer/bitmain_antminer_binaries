// crypto/tls.(*clientHelloMsg).marshalMsg.func18
void __gostk crypto_tls__ptr_clientHelloMsg_marshalMsg_func18(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *b)
{
  int v1; // r7
  errors_errorString **v2; // r8
  int v3; // r10
  int v4; // r1
  void (*v5)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // r0
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v6; // r1
  errors_errorString *p_errors_errorString; // r0
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v8; // r2
  errors_errorString *v9; // r0
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v10; // r2
  signed __int32 len; // r2
  int v12; // r7
  _DWORD *oldCap; // r8
  void *array; // r9
  interface__0 typ; // [sp+4h] [bp-64h]
  runtime_slice v16; // [sp+18h] [bp-50h]
  char echInner; // [sp+25h] [bp-43h]
  char v18; // [sp+26h] [bp-42h]
  char v19; // [sp+27h] [bp-41h]
  void (*v20)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+28h] [bp-40h]
  void (*v21)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+2Ch] [bp-3Ch]
  signed __int32 v22; // [sp+30h] [bp-38h]
  void (*m)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+34h] [bp-34h]
  void (*v24)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+38h] [bp-30h]
  void (*v25[4])(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+3Ch] [bp-2Ch] BYREF
  void (*v26[2])(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+4Ch] [bp-1Ch] BYREF
  void (*v27[2])(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+54h] [bp-14h] BYREF
  void (*f)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+5Ch] [bp-Ch] BYREF
  char v29; // [sp+60h] [bp-8h]
  void (*v30)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+64h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = *(void (**)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))(v1 + 4);
  m = v5;
  v20 = *(void (**)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))(v1 + 16);
  echInner = *(_BYTE *)(v1 + 8);
  v24 = *(void (**)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))(v1 + 12);
  v21 = *(void (**)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))(v1 + 20);
  v18 = HIBYTE(*((_WORD *)v5 + 6));
  v19 = *((_WORD *)v5 + 6);
  v6 = b;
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
      v8 = b;
      b->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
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
      v10 = b;
      b->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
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
      oldCap = (_DWORD *)v6->result.cap;
      array = v6->result.array;
      if ( (unsigned int)oldCap < len + 2 )
      {
        v22 = v6->result.len;
        v16 = runtime_growslice(array, len + 2, (int)oldCap, 2, (internal_abi_Type *)&RTYPE_uint8);
        array = v16.array;
        v12 = v16.len;
        oldCap = (_DWORD *)v16.cap;
        v5 = m;
        v6 = b;
        len = v22;
      }

      *((_BYTE *)array + len) = v18;
      *((_BYTE *)array + len + 1) = v19;
      v6->result.len = v12;
      v6->result.cap = (signed __int32)oldCap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *oldCap = array;
        oldCap[1] = v6->result.array;
      }

      v6->result.array = (uint8 *)array;
    }
  }

  crypto_tls_addBytesWithLength(v6, *(_slice_uint8 *)((char *)v5 + 16), 32);
  f = crypto_tls__ptr_clientHelloMsg_marshalMsg_func18_1;
  v29 = echInner;
  v30 = m;
  vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_addLengthPrefixed(b, 1, 0, &f);
  v27[0] = crypto_tls__ptr_clientHelloMsg_marshalMsg_func18_2;
  v27[1] = m;
  vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_addLengthPrefixed(b, 2, 0, v27);
  v26[0] = crypto_tls__ptr_clientHelloMsg_marshalMsg_func18_3;
  v26[1] = m;
  vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_addLengthPrefixed(b, 1, 0, v26);
  if ( v20 )
  {
    v25[0] = crypto_tls__ptr_clientHelloMsg_marshalMsg_func18_4;
    v25[2] = v20;
    v25[3] = v21;
    v25[1] = v24;
    vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_addLengthPrefixed(b, 2, 0, v25);
  }
}
