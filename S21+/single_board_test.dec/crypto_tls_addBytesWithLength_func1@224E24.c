// crypto/tls.addBytesWithLength.func1
error_0 __gostk crypto_tls_addBytesWithLength_func1(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *b)
{
  _DWORD *v1; // r7
  errors_errorString **v2; // r8
  int v3; // r10
  int v4; // r1
  int num; // r2
  int v6; // r4
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v7; // r0
  errors_errorString *p_errors_errorString; // r0
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v9; // r2
  errors_errorString *v10; // r0
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v11; // r2
  unsigned int cap; // r1
  signed __int32 len; // r3
  signed __int32 v14; // r5
  errors_errorString *array; // r6
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v16; // r1
  uint8 *v17; // r0
  uint32 v18; // r3
  string typ; // [sp+4h] [bp-44h]
  interface__0 typa; // [sp+4h] [bp-44h]
  void *newLen; // [sp+8h] [bp-40h]
  void *newLena; // [sp+8h] [bp-40h]
  _slice_interface__0 oldCap; // [sp+Ch] [bp-3Ch]
  runtime_slice v24; // [sp+18h] [bp-30h]
  uint32 val; // [sp+24h] [bp-24h]
  signed __int32 v26; // [sp+2Ch] [bp-1Ch]
  signed __int32 v27; // [sp+2Ch] [bp-1Ch]
  int v28; // [sp+30h] [bp-18h]
  _DWORD v29[4]; // [sp+38h] [bp-10h] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  num = v1[2];
  val = num;
  v6 = v1[1];
  if ( v1[4] == num )
  {
    v7 = b;
    if ( !b->err.tab )
    {
      if ( b->child )
      {
        typa._type = (internal_abi_Type *)&RTYPE_string;
        typa.data = &sCryptobyteAtte;
        runtime_gopanic(typa);
      }

      v28 = v1[1];
      if ( num > b->result.len + num )
      {
        p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        p_errors_errorString->s.len = 27;
        p_errors_errorString->s.str = (uint8 *)"cryptobyte: length overflow";
        v9 = b;
        b->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v2 = p_errors_errorString;
          v2[1] = (errors_errorString *)v9->err.data;
        }

        v9->err.data = p_errors_errorString;
        v7 = v9;
        num = val;
      }

      if ( v7->fixedSize && v7->result.cap < num + v7->result.len )
      {
        v10 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        v10->s.len = 54;
        v10->s.str = (uint8 *)"cryptobyte: Builder is exceeding its fixed-size buffer";
        v11 = b;
        b->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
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
        cap = v7->result.cap;
        len = v7->result.len;
        v14 = num + len;
        array = (errors_errorString *)v7->result.array;
        if ( cap < num + len )
        {
          v26 = v7->result.len;
          v24 = runtime_growslice(array, num + len, cap, num, (internal_abi_Type *)&RTYPE_uint8);
          array = (errors_errorString *)v24.array;
          v14 = v24.len;
          cap = v24.cap;
        }

        v27 = cap;
        runtime_memmove();
        v16 = b;
        b->result.len = v14;
        b->result.cap = v27;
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

    return 0;
  }
  else
  {
    ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECC0)(0, v29);
    newLen = runtime_convT32(v18);
    v29[0] = &RTYPE_int;
    v29[1] = newLen;
    newLena = runtime_convT32(val);
    v29[2] = &RTYPE_int;
    v29[3] = newLena;
    typ.str = (uint8 *)"invalid value length: expected %d, got %d";
    typ.len = 41;
    oldCap.array = (interface__0 *)v29;
    *(_QWORD *)&oldCap.len = 8589934594LL;
    return fmt_Errorf(typ, oldCap);
  }
}
