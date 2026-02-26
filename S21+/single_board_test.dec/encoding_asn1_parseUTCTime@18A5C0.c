// encoding/asn1.parseUTCTime
// local variable allocation has failed, the output may be wrong!
retval_18A5C0 __gostk encoding_asn1_parseUTCTime(_slice_uint8 bytes)
{
  int v1; // r10
  int v2; // r1
  string v3; // kr00_8
  string v4; // r2
  int v5; // r0
  void *v6; // r3
  internal_abi_ITab *v7; // r2
  int v8; // r0
  int v9; // r0
  unsigned int v10; // r3
  __int32 len; // r4
  string bufc; // [sp+4h] [bp-74h]
  _BYTE buf[44]; // [sp+4h] [bp-74h]
  string bufd; // [sp+4h] [bp-74h]
  time_Time bufa; // [sp+4h] [bp-74h]
  string bufe; // [sp+4h] [bp-74h]
  time_Time bufb; // [sp+4h] [bp-74h]
  void *n; // [sp+Ch] [bp-6Ch]
  void *na; // [sp+Ch] [bp-6Ch]
  _slice_interface__0 nb; // [sp+Ch] [bp-6Ch]
  string v21; // [sp+20h] [bp-58h]
  int v22; // [sp+40h] [bp-38h]
  void *v23; // [sp+50h] [bp-28h]
  _DWORD v24[4]; // [sp+54h] [bp-24h] BYREF
  _BYTE v25[20]; // [sp+64h] [bp-14h] BYREF
  retval_18A5C0 ret; // [sp+88h] [bp+10h] OVERLAPPED BYREF

  v2 = *(_DWORD *)(v1 + 8);
  ((void (__fastcall *)(_DWORD, retval_18A5C0 *))loc_8ECBC)(0, &ret);
  v3 = runtime_slicebytetostring(nullptr, bytes.array, bytes.len);
  ((void (__fastcall *)(_DWORD, _BYTE *))loc_8ECBC)(0, v25);
  bufc.str = (uint8 *)"0601021504Z0700";
  bufc.len = 15;
  *(retval_D337C *)&buf[16] = time_Parse(bufc, v4);
  v5 = ((int (*)(void))loc_8F0AC)();
  ((void (__fastcall *)(int, _BYTE *, retval_18A5C0 *))loc_8F0AC)(v5, v25, &ret);
  v7 = *(internal_abi_ITab **)&buf[36];
  if ( *(_DWORD *)&buf[36] )
  {
    ((void (__fastcall *)(_DWORD, _BYTE *))loc_8ECBC)(0, v25);
    bufd.str = (uint8 *)"060102150405Z0700";
    bufd.len = 17;
    *(retval_D337C *)&buf[16] = time_Parse(bufd, v3);
    v9 = ((int (*)(void))loc_8F0AC)();
    ((void (__fastcall *)(int, _BYTE *, retval_18A5C0 *))loc_8F0AC)(v9, v25, &ret);
    v7 = *(internal_abi_ITab **)&buf[36];
    v8 = 17;
  }
  else
  {
    v8 = 15;
  }

  if ( v7 )
  {
    ret.err.tab = v7;
    ret.err.data = v6;
  }
  else
  {
    v23 = v6;
    v22 = v8;
    ((void (*)(void))loc_8F0AC)();
    v21 = time_Time_Format(*(time_Time *)buf, (string)__PAIR64__(v22, v10));
    len = v3.len;
    if ( v21.len != v3.len )
    {
LABEL_xA740:
      ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECC0)(0, v24);
      n = runtime_convTstring((string)__PAIR64__(len, (unsigned int)v3.str));
      v24[0] = &RTYPE_string;
      v24[1] = n;
      na = runtime_convTstring(v21);
      v24[2] = &RTYPE_string;
      v24[3] = na;
      bufe.str = (uint8 *)"asn1: time did not serialize back to the original value and may be invalid: given %q, but serialized as %q";
      bufe.len = 106;
      nb.array = (interface__0 *)v24;
      *(_QWORD *)&nb.len = 8589934594LL;
      ret.err = fmt_Errorf(bufe, nb);
      return ret;
    }

    LODWORD(bufa.wall) = v21.str;
    HIDWORD(bufa.wall) = v3.str;
    LODWORD(bufa.ext) = v21.len;
    runtime_memequal();
    if ( !BYTE4(bufa.ext) )
    {
      len = v3.len;
      goto LABEL_xA740;
    }

    ((void (*)(void))loc_8F0AC)();
    if ( time_Time_date(bufa, 0).year >= 2050 )
    {
      ((void (*)(void))loc_8F0AC)();
      time_Time_AddDate(bufb, -100, 0, 0);
      ((void (*)(void))loc_8F0AC)();
    }

    ret.err.tab = nullptr;
    ret.err.data = v23;
  }

  return ret;
}
