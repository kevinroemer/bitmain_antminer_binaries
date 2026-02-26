// time.Time.appendFormatRFC3339
_slice_uint8 __gostk time_Time_appendFormatRFC3339(time_Time t, _slice_uint8 b, bool nanos)
{
  int v3; // r10
  int v4; // r1
  int cap; // r0
  int len; // r3
  uint8 *array; // r4
  signed __int32 v8; // r0
  int v9; // r1
  uint8 *v10; // r2
  signed __int32 v11; // r0
  unsigned __int64 v12; // kr18_8
  signed __int32 v13; // r0
  int v14; // r1
  int v15; // r4
  uint8 *v16; // r5
  signed __int32 v17; // r0
  int v18; // r1
  uint8 *v19; // r2
  __int64 v20; // r0
  unsigned __int32 v21; // r2
  signed __int32 v22; // r3
  int v23; // r3
  int v24; // r5
  int v25; // r6
  signed __int32 v26; // r0
  int v27; // r1
  uint8 *v28; // r2
  time_Time n; // [sp+4h] [bp-74h]
  _slice_uint8 na; // [sp+4h] [bp-74h]
  _slice_uint8 nb; // [sp+4h] [bp-74h]
  _slice_uint8 nc; // [sp+4h] [bp-74h]
  _slice_uint8 nd; // [sp+4h] [bp-74h]
  _slice_uint8 ne; // [sp+4h] [bp-74h]
  _slice_uint8 nf; // [sp+4h] [bp-74h]
  _slice_uint8 ng; // [sp+4h] [bp-74h]
  _slice_uint8 nh; // [sp+4h] [bp-74h]
  _BYTE full_4[32]; // [sp+10h] [bp-68h]
  runtime_slice oldPtrf; // [sp+18h] [bp-60h]
  _slice_uint8 oldPtr; // [sp+18h] [bp-60h]
  runtime_slice oldPtrg; // [sp+18h] [bp-60h]
  _slice_uint8 oldPtra; // [sp+18h] [bp-60h]
  runtime_slice oldPtrh; // [sp+18h] [bp-60h]
  _slice_uint8 oldPtrb; // [sp+18h] [bp-60h]
  runtime_slice oldPtri; // [sp+18h] [bp-60h]
  _slice_uint8 oldPtrc; // [sp+18h] [bp-60h]
  runtime_slice oldPtrj; // [sp+18h] [bp-60h]
  _slice_uint8 oldPtrd; // [sp+18h] [bp-60h]
  _slice_uint8 oldPtrk; // [sp+18h] [bp-60h]
  runtime_slice oldPtrl; // [sp+18h] [bp-60h]
  runtime_slice oldPtrm; // [sp+18h] [bp-60h]
  runtime_slice oldPtrn; // [sp+18h] [bp-60h]
  _slice_uint8 oldPtre; // [sp+18h] [bp-60h]
  runtime_slice oldPtro; // [sp+18h] [bp-60h]
  int offset; // [sp+34h] [bp-44h]
  int month; // [sp+38h] [bp-40h]
  int day; // [sp+44h] [bp-34h]
  int v58; // [sp+50h] [bp-28h]
  signed __int32 b_cap_0; // [sp+54h] [bp-24h]
  int v60; // [sp+5Ch] [bp-1Ch]
  _slice_uint8 result; // [sp+A0h] [bp+28h]

  v4 = *(_DWORD *)(v3 + 8);
  ((void (*)(void))loc_8F0AC)();
  *(retval_D79B4 *)&full_4[8] = time_Time_locabs(n);
  offset = *(_DWORD *)&full_4[16];
  *(retval_E1088 *)full_4 = time_absDate(*(uint64 *)&full_4[20], 1);
  month = *(_DWORD *)&full_4[4];
  day = *(_DWORD *)&full_4[8];
  *(_slice_uint8 *)&full_4[8] = time_appendInt(b, *(int *)full_4, 4);
  cap = *(_DWORD *)&full_4[16];
  len = *(_DWORD *)&full_4[12] + 1;
  array = *(uint8 **)&full_4[8];
  if ( *(_DWORD *)&full_4[16] < (unsigned int)(*(_DWORD *)&full_4[12] + 1) )
  {
    oldPtrf = runtime_growslice(
                *(void **)&full_4[8],
                *(_DWORD *)&full_4[12] + 1,
                *(int *)&full_4[16],
                1,
                (internal_abi_Type *)&RTYPE_uint8);
    len = oldPtrf.len;
    array = (uint8 *)oldPtrf.array;
    cap = oldPtrf.cap;
  }

  array[len - 1] = 45;
  na.array = array;
  *(_QWORD *)&na.len = __PAIR64__(cap, len);
  oldPtr = time_appendInt(na, month, 2);
  v8 = oldPtr.cap;
  v9 = oldPtr.len + 1;
  v10 = oldPtr.array;
  if ( oldPtr.cap < (unsigned int)(oldPtr.len + 1) )
  {
    oldPtrg = runtime_growslice(oldPtr.array, oldPtr.len + 1, oldPtr.cap, 1, (internal_abi_Type *)&RTYPE_uint8);
    v9 = oldPtrg.len;
    v10 = (uint8 *)oldPtrg.array;
    v8 = oldPtrg.cap;
  }

  v10[v9 - 1] = 45;
  nb.array = v10;
  *(_QWORD *)&nb.len = __PAIR64__(v8, v9);
  oldPtra = time_appendInt(nb, day, 2);
  v11 = oldPtra.cap;
  v12 = __PAIR64__(oldPtra.len + 1, (unsigned int)oldPtra.array);
  if ( oldPtra.cap < (unsigned int)(oldPtra.len + 1) )
  {
    oldPtrh = runtime_growslice(oldPtra.array, oldPtra.len + 1, oldPtra.cap, 1, (internal_abi_Type *)&RTYPE_uint8);
    v12 = *(_QWORD *)&oldPtrh.array;
    v11 = oldPtrh.cap;
  }

  b_cap_0 = v11;
  *(_BYTE *)(v12 + HIDWORD(v12) - 1) = 84;
  v58 = runtime_uint64mod(*(uint64 *)&full_4[20], 86400u);
  nc.array = (uint8 *)v12;
  *(_QWORD *)&nc.len = __PAIR64__(b_cap_0, HIDWORD(v12));
  oldPtrb = time_appendInt(nc, v58 / 3600, 2);
  v13 = oldPtrb.cap;
  v14 = oldPtrb.len + 1;
  v15 = v58 % 3600 / 60;
  v16 = oldPtrb.array;
  if ( oldPtrb.cap < (unsigned int)(oldPtrb.len + 1) )
  {
    oldPtri = runtime_growslice(oldPtrb.array, oldPtrb.len + 1, oldPtrb.cap, 1, (internal_abi_Type *)&RTYPE_uint8);
    v14 = oldPtri.len;
    v16 = (uint8 *)oldPtri.array;
    v13 = oldPtri.cap;
    v15 = v58 % 3600 / 60;
  }

  v16[v14 - 1] = 58;
  nd.array = v16;
  *(_QWORD *)&nd.len = __PAIR64__(v13, v14);
  oldPtrc = time_appendInt(nd, v15, 2);
  v17 = oldPtrc.cap;
  v18 = oldPtrc.len + 1;
  v19 = oldPtrc.array;
  if ( oldPtrc.cap < (unsigned int)(oldPtrc.len + 1) )
  {
    oldPtrj = runtime_growslice(oldPtrc.array, oldPtrc.len + 1, oldPtrc.cap, 1, (internal_abi_Type *)&RTYPE_uint8);
    v18 = oldPtrj.len;
    v19 = (uint8 *)oldPtrj.array;
    v17 = oldPtrj.cap;
  }

  v19[v18 - 1] = 58;
  ne.array = v19;
  *(_QWORD *)&ne.len = __PAIR64__(v17, v18);
  oldPtrd = time_appendInt(ne, v58 % 3600 % 60, 2);
  v20 = *(_QWORD *)&oldPtrd.array;
  v21 = oldPtrd.cap;
  if ( nanos )
  {
    ((void (*)(void))loc_8F0AC)();
    *(_QWORD *)&nf.array = *(_QWORD *)&oldPtrd.array;
    nf.cap = v22;
    oldPtrk = time_appendNano(nf, v60 & 0x3FFFFFFF, 589859);
    v20 = *(_QWORD *)&oldPtrk.array;
    v21 = oldPtrk.cap;
  }

  v23 = offset;
  if ( offset )
  {
    v24 = (unsigned __int64)(2290649225LL * offset) >> 32;
    v25 = offset / 60;
    if ( offset / 60 >= 0 )
    {
      if ( v21 < ++HIDWORD(v20) )
      {
        oldPtrn = runtime_growslice((void *)v20, SHIDWORD(v20), v21, 1, (internal_abi_Type *)&RTYPE_uint8);
        v20 = *(_QWORD *)&oldPtrn.array;
        v21 = oldPtrn.cap;
        v25 = offset / 60;
      }

      *(_BYTE *)(v20 + HIDWORD(v20) - 1) = 43;
    }
    else
    {
      if ( v21 < ++HIDWORD(v20) )
      {
        oldPtrm = runtime_growslice((void *)v20, SHIDWORD(v20), v21, 1, (internal_abi_Type *)&RTYPE_uint8);
        v20 = *(_QWORD *)&oldPtrm.array;
        v21 = oldPtrm.cap;
        v23 = offset;
        v24 = (unsigned __int64)(2290649225LL * offset) >> 32;
      }

      *(_BYTE *)(v20 + HIDWORD(v20) - 1) = 45;
      v25 = (v23 >> 31) - (v24 >> 5);
    }

    *(_QWORD *)&ng.array = v20;
    ng.cap = v21;
    oldPtre = time_appendInt(ng, v25 / 60, 2);
    v26 = oldPtre.cap;
    v27 = oldPtre.len + 1;
    v28 = oldPtre.array;
    if ( oldPtre.cap < (unsigned int)(oldPtre.len + 1) )
    {
      oldPtro = runtime_growslice(
                  oldPtre.array,
                  (unsigned __int64)(*(_QWORD *)&oldPtre.array + 4294967296LL) >> 32,
                  oldPtre.cap,
                  1,
                  (internal_abi_Type *)&RTYPE_uint8);
      v27 = oldPtro.len;
      v28 = (uint8 *)oldPtro.array;
      v26 = oldPtro.cap;
    }

    v28[v27 - 1] = 58;
    nh.array = v28;
    *(_QWORD *)&nh.len = __PAIR64__(v26, v27);
    return time_appendInt(nh, v25 % 60, 2);
  }
  else
  {
    if ( v21 < ++HIDWORD(v20) )
    {
      oldPtrl = runtime_growslice((void *)v20, SHIDWORD(v20), v21, 1, (internal_abi_Type *)&RTYPE_uint8);
      v20 = *(_QWORD *)&oldPtrl.array;
      v21 = oldPtrl.cap;
    }

    *(_BYTE *)(v20 + HIDWORD(v20) - 1) = 90;
    *(_QWORD *)&result.array = v20;
    result.cap = v21;
  }

  return result;
}
