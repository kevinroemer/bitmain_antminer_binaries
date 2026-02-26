// time.Time.GoString
// local variable allocation has failed, the output may be wrong!
string __gostk time_Time_GoString(time_Time t)
{
  int v1; // r10
  int v2; // r1
  char *v3; // r1
  void *array; // r5
  signed __int32 cap; // r6
  int v6; // r1
  int v7; // r2
  int v8; // r4
  uint8 *str; // r0
  int v10; // r1
  void *v11; // r5
  __int64 v12; // r0
  signed __int32 len; // r4
  void *v14; // r5
  signed __int32 v15; // r0
  signed __int32 v16; // r1
  int v17; // r2
  uint8 *v18; // r3
  signed __int32 v19; // r0
  signed __int32 v20; // r1
  int v21; // r2
  uint8 *v22; // r3
  signed __int32 v23; // r0
  signed __int32 v24; // r1
  int v25; // r2
  uint8 *v26; // r3
  signed __int32 v27; // r0
  signed __int32 v28; // r1
  unsigned __int64 v29; // kr40_8
  signed __int32 v30; // r6
  uint8 *v31; // r3
  signed __int32 v32; // r0
  signed __int32 v33; // r4
  _BYTE *v34; // r5
  __int64 v35; // kr48_8
  unsigned int v36; // r3
  time_Location *v37; // r0
  int v38; // r0
  unsigned int v39; // r4
  int v40; // r0
  _BYTE *v41; // r5
  int v42; // r1
  int v43; // r2
  int v44; // r4
  void *v45; // r5
  int v46; // r0
  unsigned int v47; // r0
  __int64 v48; // kr78_8
  time_Time n; // [sp+4h] [bp-D4h]
  _slice_uint8 na; // [sp+4h] [bp-D4h]
  _slice_uint8 nb; // [sp+4h] [bp-D4h]
  _slice_uint8 nc; // [sp+4h] [bp-D4h]
  _slice_uint8 nd; // [sp+4h] [bp-D4h]
  _slice_uint8 ne; // [sp+4h] [bp-D4h]
  _slice_uint8 nf; // [sp+4h] [bp-D4h]
  string full; // [sp+Ch] [bp-CCh]
  retval_E1088 full_4; // [sp+10h] [bp-C8h]
  _slice_uint8 appended; // [sp+18h] [bp-C0h]
  runtime_slice v59; // [sp+18h] [bp-C0h]
  runtime_slice v60; // [sp+18h] [bp-C0h]
  _slice_uint8 v61; // [sp+18h] [bp-C0h]
  runtime_slice v62; // [sp+18h] [bp-C0h]
  _slice_uint8 v63; // [sp+18h] [bp-C0h]
  runtime_slice v64; // [sp+18h] [bp-C0h]
  _slice_uint8 v65; // [sp+18h] [bp-C0h]
  runtime_slice v66; // [sp+18h] [bp-C0h]
  _slice_uint8 v67; // [sp+18h] [bp-C0h]
  runtime_slice v68; // [sp+18h] [bp-C0h]
  _slice_uint8 v69; // [sp+18h] [bp-C0h]
  runtime_slice v70; // [sp+18h] [bp-C0h]
  _slice_uint8 v71; // [sp+18h] [bp-C0h]
  runtime_slice v72; // [sp+18h] [bp-C0h]
  runtime_slice v73; // [sp+18h] [bp-C0h]
  runtime_slice v74; // [sp+18h] [bp-C0h]
  runtime_slice v75; // [sp+18h] [bp-C0h]
  runtime_slice v76; // [sp+18h] [bp-C0h]
  _BYTE v77[69]; // [sp+2Ah] [bp-AEh] BYREF
  char v78; // [sp+6Fh] [bp-69h] BYREF
  int year; // [sp+70h] [bp-68h]
  int second; // [sp+74h] [bp-64h]
  int month; // [sp+78h] [bp-60h]
  int minute; // [sp+7Ch] [bp-5Ch]
  int hour; // [sp+80h] [bp-58h]
  int day; // [sp+84h] [bp-54h]
  signed __int32 v85; // [sp+88h] [bp-50h]
  int v86; // [sp+8Ch] [bp-4Ch]
  uint64 abs_low4; // [sp+90h] [bp-48h] OVERLAPPED
  unsigned __int32 v88; // [sp+98h] [bp-40h]
  __int32 v89; // [sp+9Ch] [bp-3Ch]
  int v90; // [sp+A0h] [bp-38h]
  time_Location *v91; // [sp+B4h] [bp-24h]
  int v92; // [sp+B8h] [bp-20h]
  time_Location *loc; // [sp+CCh] [bp-Ch]
  void *oldPtr; // [sp+D0h] [bp-8h]
  uint8 *v95; // [sp+D4h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  ((void (*)(void))loc_8F0AC)();
  abs_low4 = time_Time_abs(n);
  full_4 = time_absDate(abs_low4, 1);
  month = full_4.month;
  year = full_4.year;
  v88 = full_4.month - 1;
  day = full_4.day;
  v90 = runtime_uint64mod(abs_low4, 86400u);
  v3 = v77;
  do
  {
    *v3++ = 0;
  }
  while ( (int)v3 <= (int)&v78 );

  runtime_memmove();
  na.array = v77;
  *(_QWORD *)&na.len = 300647710730LL;
  appended = time_appendInt(na, year, 0);
  hour = v90 / 3600;
  minute = v90 % 3600 / 60;
  array = appended.array;
  cap = appended.cap;
  second = v90 % 3600 % 60;
  if ( v88 > 11 )
  {
    v61 = time_appendInt(appended, month, 0);
    len = v61.len;
    v14 = v61.array;
    HIDWORD(v12) = v61.cap;
  }
  else
  {
    v6 = appended.len + 7;
    if ( appended.cap < (unsigned int)(appended.len + 7) )
    {
      v85 = appended.len;
      v59 = runtime_growslice(appended.array, appended.len + 7, appended.cap, 7, (internal_abi_Type *)&RTYPE_uint8);
      v6 = v59.len;
      array = v59.array;
      cap = v59.cap;
    }

    v86 = cap;
    v85 = v6;
    oldPtr = array;
    runtime_memmove();
    if ( time_longMonthNames.len <= v88 )
    {
      runtime_panicIndex();
    }

    v7 = time_longMonthNames.array[v88].len;
    v8 = v7 + v85;
    str = time_longMonthNames.array[v88].str;
    v10 = v86;
    if ( v86 < (unsigned int)(v7 + v85) )
    {
      v95 = time_longMonthNames.array[v88].str;
      v89 = v7;
      v60 = runtime_growslice(oldPtr, v7 + v85, v86, v7, (internal_abi_Type *)&RTYPE_uint8);
      v8 = v60.len;
      v11 = v60.array;
      v10 = v60.cap;
    }
    else
    {
      v11 = oldPtr;
    }

    oldPtr = v11;
    v85 = v8;
    v86 = v10;
    runtime_memmove();
    HIDWORD(v12) = v86;
    len = v85;
    v14 = oldPtr;
  }

  LODWORD(v12) = len + 2;
  if ( HIDWORD(v12) < len + 2 )
  {
    v85 = len;
    v62 = runtime_growslice(v14, len + 2, SHIDWORD(v12), 2, (internal_abi_Type *)&RTYPE_uint8);
    v12 = *(_QWORD *)&v62.len;
    v14 = v62.array;
    len = v85;
  }

  *((_BYTE *)v14 + len) = 44;
  *((_BYTE *)v14 + len + 1) = 32;
  nb.array = (uint8 *)v14;
  *(_QWORD *)&nb.len = v12;
  v63 = time_appendInt(nb, day, 0);
  v15 = v63.len;
  v16 = v63.cap;
  v17 = v63.len + 2;
  v18 = v63.array;
  if ( v63.cap < (unsigned int)(v63.len + 2) )
  {
    v85 = v63.len;
    v64 = runtime_growslice(v63.array, v63.len + 2, v63.cap, 2, (internal_abi_Type *)&RTYPE_uint8);
    v17 = v64.len;
    v18 = (uint8 *)v64.array;
    v16 = v64.cap;
    v15 = v85;
  }

  v18[v15] = 44;
  v18[v15 + 1] = 32;
  nc.array = v18;
  *(_QWORD *)&nc.len = __PAIR64__(v16, v17);
  v65 = time_appendInt(nc, hour, 0);
  v19 = v65.len;
  v20 = v65.cap;
  v21 = v65.len + 2;
  v22 = v65.array;
  if ( v65.cap < (unsigned int)(v65.len + 2) )
  {
    v85 = v65.len;
    v66 = runtime_growslice(v65.array, v65.len + 2, v65.cap, 2, (internal_abi_Type *)&RTYPE_uint8);
    v21 = v66.len;
    v22 = (uint8 *)v66.array;
    v20 = v66.cap;
    v19 = v85;
  }

  v22[v19] = 44;
  v22[v19 + 1] = 32;
  nd.array = v22;
  *(_QWORD *)&nd.len = __PAIR64__(v20, v21);
  v67 = time_appendInt(nd, minute, 0);
  v23 = v67.len;
  v24 = v67.cap;
  v25 = v67.len + 2;
  v26 = v67.array;
  if ( v67.cap < (unsigned int)(v67.len + 2) )
  {
    v85 = v67.len;
    v68 = runtime_growslice(v67.array, v67.len + 2, v67.cap, 2, (internal_abi_Type *)&RTYPE_uint8);
    v25 = v68.len;
    v26 = (uint8 *)v68.array;
    v24 = v68.cap;
    v23 = v85;
  }

  v26[v23] = 44;
  v26[v23 + 1] = 32;
  ne.array = v26;
  *(_QWORD *)&ne.len = __PAIR64__(v24, v25);
  v69 = time_appendInt(ne, second, 0);
  v27 = v69.len;
  v28 = v69.cap;
  v29 = __PAIR64__(v69.len + 2, (unsigned int)v69.array);
  if ( v69.cap < (unsigned int)(v69.len + 2) )
  {
    v85 = v69.len;
    v70 = runtime_growslice(v69.array, v69.len + 2, v69.cap, 2, (internal_abi_Type *)&RTYPE_uint8);
    v29 = *(_QWORD *)&v70.array;
    v28 = v70.cap;
    v27 = v85;
  }

  v85 = HIDWORD(v29);
  *(_BYTE *)(v29 + v27) = 44;
  *(_BYTE *)(v29 + v27 + 1) = 32;
  v30 = v28;
  ((void (*)(void))loc_8F0AC)();
  nf.array = v31;
  *(_QWORD *)&nf.len = __PAIR64__(v30, v85);
  v71 = time_appendInt(nf, v92 & 0x3FFFFFFF, 0);
  v32 = v71.len;
  v33 = v71.len + 2;
  v34 = v71.array;
  if ( v71.cap < (unsigned int)(v71.len + 2) )
  {
    v85 = v71.len;
    v35 = *(_QWORD *)&runtime_growslice(v71.array, v71.len + 2, v71.cap, 2, (internal_abi_Type *)&RTYPE_uint8).array;
    v33 = HIDWORD(v35);
    v34 = (_BYTE *)v35;
    v32 = v85;
  }

  v34[v32] = 44;
  v34[v32 + 1] = 32;
  ((void (*)(void))loc_8F0AC)();
  v37 = v91;
  if ( !v91 )
  {
    v37 = time_UTC;
  }

  v85 = v33;
  if ( v37 == time_UTC || !v37 )
  {
    v46 = v33 + 8;
    if ( v36 < v33 + 8 )
    {
      v76 = runtime_growslice(v34, v33 + 8, v36, 8, (internal_abi_Type *)&RTYPE_uint8);
      v46 = v76.len;
      v34 = v76.array;
      v36 = v76.cap;
    }

    oldPtr = v34;
    v85 = v46;
    v86 = v36;
    runtime_memmove();
    v39 = v86;
    v40 = v85;
    v41 = oldPtr;
  }

  else if ( v37 == time_Local )
  {
    v38 = v33 + 10;
    if ( v36 < v33 + 10 )
    {
      v72 = runtime_growslice(v34, v33 + 10, v36, 10, (internal_abi_Type *)&RTYPE_uint8);
      v38 = v72.len;
      v34 = v72.array;
      v36 = v72.cap;
    }

    v86 = v36;
    v85 = v38;
    oldPtr = v34;
    runtime_memmove();
    v39 = v86;
    v40 = v85;
    v41 = oldPtr;
  }
  else
  {
    loc = v37;
    v42 = v33 + 14;
    if ( v36 < v33 + 14 )
    {
      v73 = runtime_growslice(v34, v33 + 14, v36, 14, (internal_abi_Type *)&RTYPE_uint8);
      v42 = v73.len;
      v34 = v73.array;
      v36 = v73.cap;
    }

    v86 = v36;
    v85 = v42;
    oldPtr = v34;
    runtime_memmove();
    full = time_quote(loc->name);
    v43 = full.len + v85;
    v44 = v86;
    if ( v86 < (unsigned int)(full.len + v85) )
    {
      v89 = full.len;
      v95 = full.str;
      v74 = runtime_growslice(oldPtr, full.len + v85, v86, full.len, (internal_abi_Type *)&RTYPE_uint8);
      v43 = v74.len;
      v45 = v74.array;
      v44 = v74.cap;
    }
    else
    {
      v45 = oldPtr;
    }

    oldPtr = v45;
    v85 = v43;
    v86 = v44;
    runtime_memmove();
    v40 = v85 + 1;
    if ( v86 < (unsigned int)(v85 + 1) )
    {
      v75 = runtime_growslice(oldPtr, v85 + 1, v86, 1, (internal_abi_Type *)&RTYPE_uint8);
      v40 = v75.len;
      v41 = v75.array;
      v39 = v75.cap;
    }
    else
    {
      v41 = oldPtr;
      v39 = v86;
    }

    v41[v40 - 1] = 41;
  }

  v47 = v40 + 1;
  if ( v39 < v47 )
  {
    v48 = *(_QWORD *)&runtime_growslice(v41, v47, v39, 1, (internal_abi_Type *)&RTYPE_uint8).array;
    v47 = HIDWORD(v48);
    v41 = (_BYTE *)v48;
  }

  v41[v47 - 1] = 41;
  return runtime_slicebytetostring(nullptr, v41, v47);
}
