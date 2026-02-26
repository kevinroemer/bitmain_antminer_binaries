// vendor/golang.org/x/crypto/cryptobyte.(*Builder).flushChild
void __gostk vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_flushChild(
        vendor_golang_org_x_crypto_cryptobyte_Builder_0 *b)
{
  errors_errorString **v1; // r8
  int v2; // r10
  int v3; // r1
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v4; // r1
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v5; // r2
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v6; // r3
  errors_errorString *v7; // r3
  unsigned __int32 v8; // r3
  int pendingLenLen; // r4
  unsigned int offset; // r0
  int v11; // r5
  char v12; // r4
  char v13; // r6
  int v14; // r3
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v15; // r0
  int num; // r3
  errors_errorString *p_errors_errorString; // r0
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v18; // r2
  errors_errorString *v19; // r0
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v20; // r2
  unsigned int v21; // r1
  signed __int32 v22; // r4
  int v23; // r5
  errors_errorString *v24; // r6
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v25; // r1
  uint8 *v26; // r2
  unsigned int v27; // r2
  unsigned int v28; // r1
  unsigned int v29; // r4
  uint8 *array; // r5
  signed __int32 v31; // r6
  int v32; // r7
  errors_errorString **v33; // r4
  uint8 *v34; // r7
  uint8 *v35; // r2
  errors_errorString *v36; // r0
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v37; // r2
  int v38; // r3
  int v39; // r0
  errors_errorString *data; // r0
  unsigned __int32 v41; // r6
  signed __int32 v42; // r0
  signed __int32 v43; // r3
  uint8 *v44; // r2
  uint32 v45; // r2
  errors_errorString *v46; // r3
  int v47; // r0
  signed __int32 v48; // r1
  string val; // [sp+4h] [bp-4Ch]
  interface__0 vala; // [sp+4h] [bp-4Ch]
  interface__0 valb; // [sp+4h] [bp-4Ch]
  interface__0 valc; // [sp+4h] [bp-4Ch]
  interface__0 vald; // [sp+4h] [bp-4Ch]
  void *len; // [sp+8h] [bp-48h]
  void *lena; // [sp+8h] [bp-48h]
  _slice_interface__0 cap; // [sp+Ch] [bp-44h]
  runtime_slice v57; // [sp+18h] [bp-38h]
  error_0 v58; // [sp+18h] [bp-38h]
  int length; // [sp+24h] [bp-2Ch]
  int extraBytes; // [sp+28h] [bp-28h]
  signed __int32 v61; // [sp+30h] [bp-20h]
  unsigned int v62; // [sp+30h] [bp-20h]
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *child; // [sp+34h] [bp-1Ch]
  _DWORD v64[4]; // [sp+40h] [bp-10h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  if ( !b->child )
  {
    return;
  }

  vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_flushChild(b->child);
  v4 = b;
  v5 = b->child;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v6 = b->child;
    runtime_gcWriteBarrier1();
    *v1 = v7;
  }

  v4->child = nullptr;
  if ( v5->err.tab )
  {
    data = (errors_errorString *)v5->err.data;
    v4->err.tab = v5->err.tab;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v1 = data;
      v1[1] = (errors_errorString *)v4->err.data;
    }

    v4->err.data = data;
    return;
  }

  v8 = v5->result.len;
  pendingLenLen = v5->pendingLenLen;
  offset = v5->offset;
  v11 = v8 - pendingLenLen - offset;
  if ( v11 < 0 )
  {
LABEL_xA134:
    vald._type = (internal_abi_Type *)&RTYPE_string;
    vald.data = &sCryptobyteInte;
    runtime_gopanic(vald);
  }

  child = v5;
  if ( !v5->pendingIsASN1 )
  {
    goto LABEL_x9F28;
  }

  if ( pendingLenLen != 1 )
  {
    valc._type = (internal_abi_Type *)&RTYPE_string;
    valc.data = &sCryptobyteInte;
    runtime_gopanic(valc);
    goto LABEL_xA134;
  }

  if ( v11 >> 31 != -1 && v11 < 0 || v11 >= 0 && v11 == -1 )
  {
    v36 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    v36->s.len = 28;
    v36->s.str = (uint8 *)"pending ASN.1 child too long";
    v37 = b;
    b->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v1 = v36;
      v1[1] = (errors_errorString *)v37->err.data;
    }

    v37->err.data = v36;
    return;
  }

  if ( v11 <= 16777215 )
  {
    if ( v11 <= 65535 )
    {
      if ( v11 <= 255 )
      {
        if ( v11 <= 127 )
        {
          v12 = v8 - pendingLenLen - offset;
          v13 = 1;
          v11 = 0;
        }
        else
        {
          v12 = -127;
          v13 = 2;
        }
      }
      else
      {
        v12 = -126;
        v13 = 3;
      }
    }
    else
    {
      v12 = -125;
      v13 = 4;
    }
  }
  else
  {
    v12 = -124;
    v13 = 5;
  }

  if ( v8 <= offset )
  {
    goto LABEL_xA118;
  }

  v5->result.array[offset] = v12;
  v14 = (unsigned __int8)(v13 - 1);
  if ( v13 != 1 )
  {
    extraBytes = (unsigned __int8)(v13 - 1);
    length = v11;
    runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, extraBytes, extraBytes);
    v15 = child;
    if ( child->err.tab )
    {
LABEL_x9E30:
      v27 = v15->offset + v15->pendingLenLen;
      v28 = v15->result.len;
      v14 = extraBytes;
      v29 = extraBytes + v27;
      if ( v28 < extraBytes + v27 )
      {
        runtime_panicSliceB();
      }

      array = v15->result.array;
      v31 = v15->result.cap;
      v32 = v29 & ((int)(v29 - v31) >> 31);
      v33 = (errors_errorString **)(v28 - v29);
      v34 = &array[v32];
      if ( v28 < v27 )
      {
        runtime_panicSliceB();
      }

      v1 = (errors_errorString **)(v28 - v27);
      v35 = &array[v27 & ((int)(v27 - v31) >> 31)];
      if ( (int)v1 >= (int)v33 )
      {
        v1 = v33;
      }

      if ( v35 != v34 )
      {
        runtime_memmove();
        v15 = child;
        v14 = extraBytes;
      }

      v4 = b;
      v5 = v15;
      v11 = length;
      goto LABEL_x9EC0;
    }

    if ( !child->child )
    {
      num = (unsigned __int8)(v13 - 1);
      if ( extraBytes > child->result.len + extraBytes )
      {
        p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        p_errors_errorString->s.len = 27;
        p_errors_errorString->s.str = (uint8 *)"cryptobyte: length overflow";
        v18 = child;
        child->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v1 = p_errors_errorString;
          v1[1] = (errors_errorString *)v18->err.data;
        }

        v18->err.data = p_errors_errorString;
        v15 = v18;
        num = (unsigned __int8)(v13 - 1);
      }

      if ( v15->fixedSize && v15->result.cap < num + v15->result.len )
      {
        v19 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        v19->s.len = 54;
        v19->s.str = (uint8 *)"cryptobyte: Builder is exceeding its fixed-size buffer";
        v20 = child;
        child->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v1 = v19;
          v1[1] = (errors_errorString *)v20->err.data;
        }

        v20->err.data = v19;
        v15 = v20;
      }
      else
      {
        v21 = v15->result.cap;
        v22 = v15->result.len;
        v23 = num + v22;
        v24 = (errors_errorString *)v15->result.array;
        if ( v21 < num + v22 )
        {
          v61 = v15->result.len;
          v57 = runtime_growslice(v24, num + v22, v21, num, (internal_abi_Type *)&RTYPE_uint8);
          v24 = (errors_errorString *)v57.array;
          v23 = v57.len;
          v21 = v57.cap;
        }

        v62 = v21;
        runtime_memmove();
        v25 = child;
        child->result.len = v23;
        child->result.cap = v62;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          v26 = (uint8 *)v24;
          *v1 = v24;
          v1[1] = (errors_errorString *)v25->result.array;
        }
        else
        {
          v26 = (uint8 *)v24;
        }

        v25->result.array = v26;
        v15 = v25;
      }

      goto LABEL_x9E30;
    }

    valb._type = (internal_abi_Type *)&RTYPE_string;
    valb.data = &sCryptobyteAtte;
    runtime_gopanic(valb);

LABEL_xA118:
    runtime_panicIndex();
  }

LABEL_x9EC0:
  ++v5->offset;
  v5->pendingLenLen = v14;

LABEL_x9F28:
  v38 = v5->pendingLenLen - 1;
  v39 = v11;
  while ( v38 >= 0 )
  {
    v41 = v5->offset + v38;
    if ( v5->result.len <= v41 )
    {
      v47 = v5->offset + v38;
      v48 = v5->result.len;
      runtime_panicIndex();
    }

    v5->result.array[v41] = v11;
    --v38;
    v11 >>= 8;
  }

  if ( !v11 )
  {
    if ( v4->fixedSize )
    {
      if ( !v4->result.len )
      {
        runtime_panicIndex();
      }

      if ( v5->result.len )
      {
        if ( v5->result.array == v4->result.array )
        {
          goto LABEL_x9FD8;
        }

        vala._type = (internal_abi_Type *)&RTYPE_string;
        vala.data = &sCryptobyteBuil_2;
        runtime_gopanic(vala);
      }

      runtime_panicIndex();
    }

LABEL_x9FD8:
    v42 = v5->result.len;
    v43 = v5->result.cap;
    v44 = v5->result.array;
    v4->result.len = v42;
    v4->result.cap = v43;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v1 = (errors_errorString *)v44;
      v1[1] = (errors_errorString *)v4->result.array;
    }

    v4->result.array = v44;
    return;
  }

  ((void (__fastcall *)(_DWORD, _DWORD *, int))loc_8ECC0)(0, v64, v39);
  len = runtime_convT32(v45);
  v64[0] = &RTYPE_int;
  v64[1] = len;
  lena = runtime_convT32(child->pendingLenLen);
  v64[2] = &RTYPE_int;
  v64[3] = lena;
  val.str = (uint8 *)"cryptobyte: pending child length %d exceeds %d-byte length prefix";
  val.len = 65;
  cap.array = (interface__0 *)v64;
  *(_QWORD *)&cap.len = 8589934594LL;
  v58 = fmt_Errorf(val, cap);
  v46 = (errors_errorString *)v58.data;
  b->err.tab = v58.tab;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v1 = v46;
    v1[1] = (errors_errorString *)b->err.data;
  }

  b->err.data = v46;
}
