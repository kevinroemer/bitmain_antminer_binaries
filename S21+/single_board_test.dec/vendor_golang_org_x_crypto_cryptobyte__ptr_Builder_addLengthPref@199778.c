// vendor/golang.org/x/crypto/cryptobyte.(*Builder).addLengthPrefixed
void __gostk vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_addLengthPrefixed(
        vendor_golang_org_x_crypto_cryptobyte_Builder_0 *b,
        int lenLen,
        bool isASN1,
        vendor_golang_org_x_crypto_cryptobyte_BuilderContinuation f)
{
  _DWORD *v4; // r8
  int v5; // r10
  int v6; // r1
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v7; // r0
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v8; // r2
  int num; // r3
  errors_errorString *p_errors_errorString; // r0
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v11; // r2
  errors_errorString *v12; // r0
  unsigned int cap; // r1
  signed __int32 v14; // r4
  signed __int32 v15; // r5
  void *array; // r6
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v17; // r1
  uint8 *v18; // r0
  bool *p_bool; // r1
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v20; // r0
  vendor_golang_org_x_crypto_cryptobyte_Builder *p_vendor_golang_org_x_crypto_cryptobyte_Builder; // r0
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v22; // r1
  signed __int32 v23; // r3
  uint8 *v24; // r4
  bool *inContinuation; // r3
  interface__0 et; // [sp+4h] [bp-34h]
  interface__0 eta; // [sp+4h] [bp-34h]
  runtime_slice v28; // [sp+18h] [bp-20h]
  signed __int32 v29; // [sp+28h] [bp-10h]
  signed __int32 v30; // [sp+28h] [bp-10h]
  signed __int32 len; // [sp+2Ch] [bp-Ch]

  v6 = *(_DWORD *)(v5 + 8);
  if ( !b->err.tab )
  {
    len = b->result.len;
    runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, lenLen, lenLen);
    v7 = b;
    if ( b->err.tab )
    {
      v8 = b;
    }
    else
    {
      if ( b->child )
      {
        goto LABEL_x9AAC;
      }

      num = lenLen;
      if ( lenLen > b->result.len + lenLen )
      {
        p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        p_errors_errorString->s.len = 27;
        p_errors_errorString->s.str = (uint8 *)"cryptobyte: length overflow";
        v11 = b;
        b->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v4 = p_errors_errorString;
          v4[1] = v11->err.data;
        }

        v11->err.data = p_errors_errorString;
        v7 = v11;
        num = lenLen;
      }

      if ( v7->fixedSize && v7->result.cap < num + v7->result.len )
      {
        v12 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        v12->s.len = 54;
        v12->s.str = (uint8 *)"cryptobyte: Builder is exceeding its fixed-size buffer";
        v8 = b;
        b->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v4 = v12;
          v4[1] = v8->err.data;
        }

        v8->err.data = v12;
      }
      else
      {
        cap = v7->result.cap;
        v14 = v7->result.len;
        v15 = num + v14;
        array = v7->result.array;
        if ( cap < num + v14 )
        {
          v29 = v7->result.len;
          v28 = runtime_growslice(array, num + v14, cap, num, (internal_abi_Type *)&RTYPE_uint8);
          array = v28.array;
          v15 = v28.len;
          cap = v28.cap;
        }

        v30 = cap;
        runtime_memmove();
        v17 = b;
        b->result.len = v15;
        b->result.cap = v30;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          v18 = (uint8 *)array;
          *v4 = array;
          v4[1] = v17->result.array;
        }
        else
        {
          v18 = (uint8 *)array;
        }

        v17->result.array = v18;
        v8 = v17;
      }
    }

    if ( !v8->inContinuation )
    {
      p_bool = (bool *)runtime_newobject((internal_abi_Type *)&RTYPE_bool);
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v4 = p_bool;
        v20 = b;
        v4[1] = b->inContinuation;
      }
      else
      {
        v20 = b;
      }

      v20->inContinuation = (bool *)p_bool;
    }

    p_vendor_golang_org_x_crypto_cryptobyte_Builder = (vendor_golang_org_x_crypto_cryptobyte_Builder *)runtime_newobject((internal_abi_Type *)&RTYPE_vendor_golang_org_x_crypto_cryptobyte_Builder);
    v22 = b;
    v23 = b->result.cap;
    v24 = b->result.array;
    p_vendor_golang_org_x_crypto_cryptobyte_Builder->result.len = b->result.len;
    p_vendor_golang_org_x_crypto_cryptobyte_Builder->result.cap = v23;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      *v4 = v24;
    }

    p_vendor_golang_org_x_crypto_cryptobyte_Builder->result.array = v24;
    p_vendor_golang_org_x_crypto_cryptobyte_Builder->fixedSize = v22->fixedSize;
    p_vendor_golang_org_x_crypto_cryptobyte_Builder->offset = len;
    p_vendor_golang_org_x_crypto_cryptobyte_Builder->pendingLenLen = lenLen;
    p_vendor_golang_org_x_crypto_cryptobyte_Builder->pendingIsASN1 = isASN1;
    inContinuation = v22->inContinuation;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier3();
      *v4 = inContinuation;
      v4[1] = p_vendor_golang_org_x_crypto_cryptobyte_Builder;
      v4[2] = v22->child;
    }

    p_vendor_golang_org_x_crypto_cryptobyte_Builder->inContinuation = inContinuation;
    v22->child = (vendor_golang_org_x_crypto_cryptobyte_Builder_0 *)p_vendor_golang_org_x_crypto_cryptobyte_Builder;
    vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_callContinuation(
      v22,
      f,
      (vendor_golang_org_x_crypto_cryptobyte_Builder_0 *)p_vendor_golang_org_x_crypto_cryptobyte_Builder);
    vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_flushChild(b);
    if ( b->child )
    {
      et._type = (internal_abi_Type *)&RTYPE_string;
      et.data = &sCryptobyteInte;
      runtime_gopanic(et);

LABEL_x9AAC:
      eta._type = (internal_abi_Type *)&RTYPE_string;
      eta.data = &sCryptobyteAtte;
      runtime_gopanic(eta);
    }
  }
}
