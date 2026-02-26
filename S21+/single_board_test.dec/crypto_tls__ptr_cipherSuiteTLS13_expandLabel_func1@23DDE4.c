// crypto/tls.(*cipherSuiteTLS13).expandLabel.func1
void __gostk crypto_tls__ptr_cipherSuiteTLS13_expandLabel_func1(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *b)
{
  int v1; // r7
  errors_errorString **v2; // r8
  int v3; // r10
  int v4; // r1
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v5; // r0
  int num; // r2
  int v7; // r3
  errors_errorString *p_errors_errorString; // r0
  errors_errorString *v9; // r0
  unsigned int oldCap; // r1
  signed __int32 len; // r4
  signed __int32 v12; // r5
  errors_errorString *array; // r6
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v14; // r1
  uint8 *v15; // r0
  errors_errorString *v16; // r0
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v17; // r2
  errors_errorString *v18; // r0
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v19; // r2
  unsigned int cap; // r1
  signed __int32 v21; // r4
  signed __int32 v22; // r5
  errors_errorString *v23; // r6
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v24; // r1
  uint8 *v25; // r0
  interface__0 typ; // [sp+4h] [bp-38h]
  interface__0 typa; // [sp+4h] [bp-38h]
  runtime_slice v28; // [sp+18h] [bp-24h]
  runtime_slice v29; // [sp+18h] [bp-24h]
  int v30; // [sp+24h] [bp-18h]
  signed __int32 v31; // [sp+28h] [bp-14h]
  signed __int32 v32; // [sp+28h] [bp-14h]
  signed __int32 v33; // [sp+2Ch] [bp-10h]
  signed __int32 v34; // [sp+2Ch] [bp-10h]
  int v35; // [sp+34h] [bp-8h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = b;
  num = *(_DWORD *)(v1 + 8);
  v30 = num;
  v7 = *(_DWORD *)(v1 + 4);
  if ( !b->err.tab )
  {
    if ( b->child )
    {
      goto LABEL_xE1A8;
    }

    v35 = *(_DWORD *)(v1 + 4);
    if ( b->result.len + 6 < 6 )
    {
      p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      p_errors_errorString->s.len = 27;
      p_errors_errorString->s.str = (uint8 *)"cryptobyte: length overflow";
      b->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = p_errors_errorString;
        v2[1] = (errors_errorString *)b->err.data;
      }

      b->err.data = p_errors_errorString;
      v5 = b;
    }

    if ( v5->fixedSize && v5->result.cap < v5->result.len + 6 )
    {
      v9 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      v9->s.len = 54;
      v9->s.str = (uint8 *)"cryptobyte: Builder is exceeding its fixed-size buffer";
      b->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = v9;
        v2[1] = (errors_errorString *)b->err.data;
      }

      b->err.data = v9;
      v5 = b;
      num = v30;
    }
    else
    {
      oldCap = v5->result.cap;
      len = v5->result.len;
      v12 = len + 6;
      array = (errors_errorString *)v5->result.array;
      if ( oldCap < len + 6 )
      {
        v33 = v5->result.len;
        v28 = runtime_growslice(array, len + 6, oldCap, 6, (internal_abi_Type *)&RTYPE_uint8);
        array = (errors_errorString *)v28.array;
        v12 = v28.len;
        oldCap = v28.cap;
      }

      v31 = oldCap;
      runtime_memmove();
      v14 = b;
      b->result.len = v12;
      b->result.cap = v31;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v15 = (uint8 *)array;
        *v2 = array;
        v2[1] = (errors_errorString *)v14->result.array;
      }
      else
      {
        v15 = (uint8 *)array;
      }

      v14->result.array = v15;
      v5 = v14;
      num = v30;
    }
  }

  if ( v5->err.tab )
  {
    return;
  }

  if ( v5->child )
  {
    typ._type = (internal_abi_Type *)&RTYPE_string;
    typ.data = &sCryptobyteAtte;
    runtime_gopanic(typ);

LABEL_xE1A8:
    typa._type = (internal_abi_Type *)&RTYPE_string;
    typa.data = &sCryptobyteAtte;
    runtime_gopanic(typa);
  }

  if ( num > num + v5->result.len )
  {
    v16 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    v16->s.len = 27;
    v16->s.str = (uint8 *)"cryptobyte: length overflow";
    v17 = b;
    b->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = v16;
      v2[1] = (errors_errorString *)v17->err.data;
    }

    v17->err.data = v16;
    v5 = v17;
    num = v30;
  }

  if ( v5->fixedSize && v5->result.cap < num + v5->result.len )
  {
    v18 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    v18->s.len = 54;
    v18->s.str = (uint8 *)"cryptobyte: Builder is exceeding its fixed-size buffer";
    v19 = b;
    b->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = v18;
      v2[1] = (errors_errorString *)v19->err.data;
    }

    v19->err.data = v18;
  }
  else
  {
    cap = v5->result.cap;
    v21 = v5->result.len;
    v22 = num + v21;
    v23 = (errors_errorString *)v5->result.array;
    if ( cap < num + v21 )
    {
      v34 = v5->result.len;
      v29 = runtime_growslice(v23, num + v21, cap, num, (internal_abi_Type *)&RTYPE_uint8);
      v23 = (errors_errorString *)v29.array;
      v22 = v29.len;
      cap = v29.cap;
    }

    v32 = cap;
    runtime_memmove();
    v24 = b;
    b->result.len = v22;
    b->result.cap = v32;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v25 = (uint8 *)v23;
      *v2 = v23;
      v2[1] = (errors_errorString *)v24->result.array;
    }
    else
    {
      v25 = (uint8 *)v23;
    }

    v24->result.array = v25;
  }
}
