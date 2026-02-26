// encoding/asn1.parseGeneralizedTime
// local variable allocation has failed, the output may be wrong!
retval_18A864 __gostk encoding_asn1_parseGeneralizedTime(_slice_uint8 bytes)
{
  int v1; // r10
  int v2; // r1
  string v3; // kr00_8
  string v4; // r2
  int v5; // r0
  void *v6; // r3
  __int32 len; // r4
  unsigned __int64 v8; // r2
  string bufa; // [sp+4h] [bp-68h]
  _BYTE buf[44]; // [sp+4h] [bp-68h]
  string bufb; // [sp+4h] [bp-68h]
  void *n; // [sp+Ch] [bp-60h]
  _slice_interface__0 na; // [sp+Ch] [bp-60h]
  _DWORD v14[4]; // [sp+44h] [bp-28h] BYREF
  _BYTE v15[20]; // [sp+54h] [bp-18h] BYREF
  unsigned int v16; // [sp+68h] [bp-4h]
  retval_18A864 ret; // [sp+7Ch] [bp+10h] OVERLAPPED BYREF

  v2 = *(_DWORD *)(v1 + 8);
  ((void (__fastcall *)(_DWORD, retval_18A864 *))loc_8ECBC)(0, &ret);
  v3 = runtime_slicebytetostring(nullptr, bytes.array, bytes.len);
  ((void (__fastcall *)(_DWORD, _BYTE *))loc_8ECBC)(0, v15);
  bufa.str = (uint8 *)"20060102150405.999999999Z0700";
  bufa.len = 29;
  *(retval_D337C *)&buf[16] = time_Parse(bufa, v4);
  v5 = ((int (*)(void))loc_8F0AC)();
  ((void (__fastcall *)(int, _BYTE *, retval_18A864 *))loc_8F0AC)(v5, v15, &ret);
  if ( !*(_DWORD *)&buf[36] )
  {
    v16 = (unsigned int)v6;
    ((void (*)(void))loc_8F0AC)();
    *(_DWORD *)&buf[20] = "20060102150405.999999999Z0700";
    *(_DWORD *)&buf[24] = 29;
    *(string *)&buf[28] = time_Time_Format(*(time_Time *)buf, *(string *)&buf[20]);
    len = v3.len;
    if ( *(_DWORD *)&buf[32] == v3.len )
    {
      runtime_memequal();
      if ( buf[12] )
      {
        v8 = __PAIR64__(v16, *(unsigned int *)&buf[36]);

LABEL_x9F4:
        ret.err = (error_0)v8;
        return ret;
      }

      len = v3.len;
    }

    ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECC0)(0, v14);
    *(_DWORD *)&buf[8] = runtime_convTstring((string)__PAIR64__(len, (unsigned int)v3.str));
    v14[0] = &RTYPE_string;
    v14[1] = *(_DWORD *)&buf[8];
    n = runtime_convTstring(*(string *)&buf[28]);
    v14[2] = &RTYPE_string;
    v14[3] = n;
    bufb.str = (uint8 *)"asn1: time did not serialize back to the original value and may be invalid: given %q, but serialized as %q";
    bufb.len = 106;
    na.array = (interface__0 *)v14;
    *(_QWORD *)&na.len = 8589934594LL;
    v8 = (unsigned __int64)fmt_Errorf(bufb, na);
    goto LABEL_x9F4;
  }

  ret.err.tab = *(internal_abi_ITab **)&buf[36];
  ret.err.data = v6;
  return ret;
}
