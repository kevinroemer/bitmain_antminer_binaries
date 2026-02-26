// encoding/asn1.parseBMPString
retval_18AB70 __gostk encoding_asn1_parseBMPString(_slice_uint8 bmpString)
{
  int v1; // r10
  int v2; // r1
  unsigned __int32 v3; // r1
  uint16 *v4; // r0
  unsigned int v5; // r1
  signed __int32 cap; // r2
  uint8 *array; // r3
  unsigned int v8; // r4
  unsigned int v9; // r5
  uint16 v10; // r6
  uint16 *v11; // r3
  unsigned int v12; // r2
  _slice_uint16 et; // [sp+4h] [bp-138h]
  _DWORD *len; // [sp+8h] [bp-134h]
  _slice_int32 num; // [sp+10h] [bp-12Ch]
  runtime_slice v16; // [sp+18h] [bp-124h]
  __int16 v17; // [sp+2Ah] [bp-112h]
  int oldCap; // [sp+2Ch] [bp-110h]
  signed __int32 bmpString_cap_0; // [sp+30h] [bp-10Ch]
  signed __int32 bmpString_len_0; // [sp+34h] [bp-108h]
  _BYTE v21[256]; // [sp+38h] [bp-104h] BYREF
  uint8 *bmpString_array_0; // [sp+138h] [bp-4h]
  retval_18AB70 result; // [sp+14Ch] [bp+10h]
  _slice_int32 lena; // 0:^8.12

  v2 = *(_DWORD *)(v1 + 8);
  if ( (bmpString.len & 1) != 0 )
  {
    len = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    len[1] = 29;
    *len = "pkcs12: odd-length BMP string";
    result._r0 = 0;
    result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result._r1.data = len;
  }
  else
  {
    if ( bmpString.len < 2
      || bmpString.array[bmpString.len - 1]
      || (v3 = bmpString.len - 2, bmpString.array[bmpString.len - 2]) )
    {
      v3 = bmpString.len;
    }

    bmpString_len_0 = v3;
    oldCap = v3 >> 1;
    v4 = (uint16 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint16, 0, v3 >> 1);
    v5 = oldCap;
    cap = bmpString.cap;
    array = bmpString.array;
    v8 = bmpString_len_0;
    v9 = 0;
    while ( v8 )
    {
      if ( v8 <= 1 )
      {
        runtime_panicIndex();
      }

      ++v9;
      v10 = array[1] + (*array << 8);
      if ( v5 < v9 )
      {
        v17 = array[1] + (*array << 8);
        bmpString_array_0 = array;
        bmpString_cap_0 = cap;
        v16 = runtime_growslice(v4, v9, v5, 1, (internal_abi_Type *)&RTYPE_uint16);
        v4 = (uint16 *)v16.array;
        v9 = v16.len;
        v5 = v16.cap;
        cap = bmpString_cap_0;
        array = bmpString_array_0;
      }

      v4[v9 - 1] = v10;
      array += ((2 - cap) >> 31) & 2;
      cap -= 2;
      v8 -= 2;
    }

    ((void (__fastcall *)(_DWORD, _BYTE *, unsigned int, uint16 *))loc_8EBD0)(0, v21, v5, v4);
    et.array = v11;
    *(_QWORD *)&et.len = __PAIR64__(v12, v9);
    num.array = (int32 *)v21;
    *(_QWORD *)&num.len = 274877906944LL;
    lena = unicode_utf16_decode(et, num);
    result._r0 = runtime_slicerunetostring(nullptr, lena);
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }

  return result;
}
