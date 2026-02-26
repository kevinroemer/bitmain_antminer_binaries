// crypto/x509.parseASN1String
retval_1E96A4 __gostk crypto_x509_parseASN1String(unsigned __int8 tag, _slice_uint8 value)
{
  int v2; // r10
  int v3; // r1
  signed __int32 i; // r2
  signed __int32 j; // r2
  unsigned __int32 v6; // r1
  uint16 *v7; // r0
  unsigned int v8; // r1
  signed __int32 cap; // r2
  uint8 *array; // r3
  unsigned int v11; // r4
  unsigned int v12; // r5
  string v13; // r0
  int pos; // r2
  int r; // r3
  retval_7D5F8 v16; // kr00_8
  internal_abi_ITab *v17; // r2
  uint16 v18; // r6
  uint16 *v19; // r3
  unsigned int v20; // r2
  uint8 v21; // r3
  uint8 v22; // r3
  string p; // [sp+4h] [bp-148h]
  string pa; // [sp+4h] [bp-148h]
  _slice_uint8 pb; // [sp+4h] [bp-148h]
  _DWORD *p_4; // [sp+8h] [bp-144h]
  _DWORD *p_4a; // [sp+8h] [bp-144h]
  _DWORD *p_4b; // [sp+8h] [bp-144h]
  _DWORD *p_4d; // [sp+8h] [bp-144h]
  _DWORD *p_4e; // [sp+8h] [bp-144h]
  _slice_uint8 p_8; // [sp+Ch] [bp-140h]
  _slice_uint8 p_8a; // [sp+Ch] [bp-140h]
  _slice_int32 val; // [sp+10h] [bp-13Ch]
  internal_abi_ITab *tab; // [sp+18h] [bp-134h]
  runtime_slice v35; // [sp+18h] [bp-134h]
  __int32 len; // [sp+2Ch] [bp-120h]
  int oldCap; // [sp+30h] [bp-11Ch]
  _BYTE v38[256]; // [sp+34h] [bp-118h] BYREF
  signed __int32 value_len_1; // [sp+134h] [bp-18h]
  signed __int32 value_cap_0; // [sp+138h] [bp-14h]
  uint8 *s_str; // [sp+13Ch] [bp-10h]
  RTYPE *v42; // [sp+140h] [bp-Ch] BYREF
  uint64 *v43; // [sp+144h] [bp-8h]
  uint8 *value_array_0; // [sp+148h] [bp-4h]
  retval_1E96A4 result; // [sp+160h] [bp+14h]
  _slice_int32 p_4c; // 0:^8.12

  v3 = *(_DWORD *)(v2 + 8);
  if ( tag <= 19u )
  {
    switch ( tag )
    {
      case 12u:
        if ( !unicode_utf8_Valid(value) )
        {
          p_4 = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
          p_4[1] = 20;
          *p_4 = "invalid UTF-8 string";
          result._r0 = 0;
          result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
          result._r1.data = p_4;
          return result;
        }

        goto LABEL_x9D1C;

      case 18u:
        for ( i = 0; value.len > i; ++i )
        {
          v22 = value.array[i];
          if ( (unsigned __int8)(v22 - 48) > 9u && v22 != 32 )
          {
            p_4e = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
            p_4e[1] = 21;
            *p_4e = "invalid NumericString";
            result._r0 = 0;
            result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
            result._r1.data = p_4e;
            return result;
          }
        }

        goto LABEL_x9D1C;

      case 19u:
        for ( j = 0; value.len > j; ++j )
        {
          v21 = value.array[j];
          if ( (unsigned __int8)(v21 - 97) > 25u
            && (unsigned __int8)(v21 - 65) > 25u
            && (unsigned __int8)(v21 - 48) > 9u
            && (unsigned __int8)(v21 - 39) > 2u
            && (unsigned __int8)(v21 - 43) > 4u
            && v21 != 32
            && v21 != 58
            && v21 != 61
            && v21 != 63
            && v21 != 42
            && v21 != 38 )
          {
            p_4d = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
            p_4d[1] = 23;
            *p_4d = "invalid PrintableString";
            result._r0 = 0;
            result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
            result._r1.data = p_4d;
            return result;
          }
        }

        goto LABEL_x9D1C;
    }

LABEL_x988C:
    v42 = &RTYPE_vendor_golang_org_x_crypto_cryptobyte_asn1_Tag;
    v43 = &runtime_staticuint64s[tag];
    p.str = (uint8 *)"unsupported string type: %v";
    p.len = 27;
    p_8.array = (uint8 *)&v42;
    *(_QWORD *)&p_8.len = 4294967297LL;
    result._r0 = 0;
    result._r1 = fmt_Errorf(p, (_slice_interface__0)p_8);
    return result;
  }

  switch ( tag )
  {
    case 20u:
LABEL_x9D1C:
      result._r0 = runtime_slicebytetostring(nullptr, value.array, value.len);
      result._r1 = 0;
      return result;

    case 22u:
      v13 = runtime_slicebytetostring(nullptr, value.array, value.len);
      len = v13.len;
      s_str = v13.str;
      pos = 0;
      while ( pos < v13.len )
      {
        r = v13.str[pos];
        if ( (unsigned int)r >= 128 )
        {
          v16 = runtime_decoderune(v13, pos);
          pos = v16.pos;
          r = v16.r;
          v13.str = s_str;
          v13.len = len;
        }
        else
        {
          ++pos;
        }

        if ( r > 127 )
        {
          v42 = (RTYPE *)&RTYPE_string;
          v43 = (uint64 *)runtime_convTstring(v13);
          pa.str = (uint8 *)"x509: %q cannot be encoded as an IA5String";
          pa.len = 42;
          p_8a.array = (uint8 *)&v42;
          *(_QWORD *)&p_8a.len = 4294967297LL;
          tab = fmt_Errorf(pa, (_slice_interface__0)p_8a).tab;
          v13.len = len;
          v17 = tab;
          v13.str = s_str;
          goto LABEL_x9A14;
        }
      }

      v17 = nullptr;

LABEL_x9A14:
      if ( v17 )
      {
        p_4b = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        p_4b[1] = 17;
        *p_4b = "invalid IA5String";
        result._r0 = 0;
        result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        result._r1.data = p_4b;
      }
      else
      {
        result._r0 = v13;
        result._r1 = 0;
      }

      break;

    case 30u:
      if ( (value.len & 1) != 0 )
      {
        p_4a = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        p_4a[1] = 17;
        *p_4a = "invalid BMPString";
        result._r0 = 0;
        result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        result._r1.data = p_4a;
      }
      else
      {
        if ( value.len < 2 || value.array[value.len - 1] || (v6 = value.len - 2, value.array[value.len - 2]) )
        {
          v6 = value.len;
        }

        value_cap_0 = v6;
        oldCap = v6 >> 1;
        v7 = (uint16 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint16, 0, v6 >> 1);
        v8 = oldCap;
        cap = value.cap;
        array = value.array;
        v11 = value_cap_0;
        v12 = 0;
        while ( v11 )
        {
          if ( v11 <= 1 )
          {
            runtime_panicIndex();
          }

          ++v12;
          v18 = array[1] + (*array << 8);
          if ( v8 < v12 )
          {
            value_cap_0 = cap;
            value_len_1 = v11;
            value_array_0 = array;
            v35 = runtime_growslice(v7, v12, v8, 1, (internal_abi_Type *)&RTYPE_uint16);
            v7 = (uint16 *)v35.array;
            v12 = v35.len;
            v8 = v35.cap;
            cap = value_cap_0;
            array = value_array_0;
          }

          v7[v12 - 1] = v18;
          array += ((2 - cap) >> 31) & 2;
          cap -= 2;
          v11 -= 2;
        }

        ((void (__fastcall *)(_DWORD, _BYTE *, unsigned int, uint16 *))loc_8EBD0)(0, v38, v8, v7);
        pb.array = (uint8 *)v19;
        *(_QWORD *)&pb.len = __PAIR64__(v20, v12);
        val.array = (int32 *)v38;
        *(_QWORD *)&val.len = 274877906944LL;
        p_4c = unicode_utf16_decode((_slice_uint16)pb, val);
        result._r0 = runtime_slicerunetostring(nullptr, p_4c);
        result._r1 = 0;
      }

      break;

    default:
      goto LABEL_x988C;
  }

  return result;
}
