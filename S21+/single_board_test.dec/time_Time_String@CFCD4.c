// time.Time.String
// local variable allocation has failed, the output may be wrong!
string __gostk time_Time_String(time_Time t)
{
  int v1; // r10
  int v2; // r1
  string v3; // kr08_8
  unsigned int ext_high; // r0
  int ext; // r1
  char v6; // r5
  int v7; // r0
  char *v8; // r1
  int width; // r1
  __int64 v10; // r2
  uint8 *array; // r4
  signed __int32 cap; // r0
  int v13; // r1
  uint8 *v14; // r2
  time_Time n; // [sp+4h] [bp-60h]
  _slice_uint8 na; // [sp+4h] [bp-60h]
  _slice_uint8 nb; // [sp+4h] [bp-60h]
  _slice_uint8 nc; // [sp+4h] [bp-60h]
  uint64 d_4; // [sp+10h] [bp-54h]
  string layouta; // [sp+18h] [bp-4Ch]
  _slice_uint8 layoutb; // [sp+18h] [bp-4Ch]
  _slice_uint8 layout; // [sp+18h] [bp-4Ch]
  runtime_slice layoutc; // [sp+18h] [bp-4Ch]
  _slice_uint8 layoutd; // [sp+18h] [bp-4Ch]
  string oldCap; // [sp+20h] [bp-44h]
  _BYTE v26[23]; // [sp+2Ch] [bp-38h] BYREF
  char v27; // [sp+43h] [bp-21h] BYREF
  __int32 len; // [sp+44h] [bp-20h]
  uint64 v29; // [sp+48h] [bp-1Ch]
  uint64 m1_low4; // [sp+50h] [bp-14h] OVERLAPPED
  uint64 m0_low4; // [sp+58h] [bp-Ch] OVERLAPPED
  string a0; // [sp+60h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  ((void (*)(void))loc_8F0AC)();
  layouta.str = (uint8 *)"2006-01-02 15:04:05.999999999 -0700 MST";
  layouta.len = 39;
  oldCap = time_Time_Format(n, layouta);
  v3 = oldCap;
  if ( (t.wall & -9223372036854775808LL) != 0LL )
  {
    len = oldCap.len;
    a0.str = oldCap.str;
    ext_high = HIDWORD(t.ext);
    ext = t.ext;
    if ( t.ext >= 0 )
    {
      v6 = 43;
    }
    else
    {
      ext = -LODWORD(t.ext);
      ext_high = (unsigned __int64)-t.ext >> 32;
      v6 = 45;
    }

    v29 = __PAIR64__(ext_high, ext);
    m1_low4 = runtime_uint64div(__PAIR64__(ext_high, ext), 1000000000u);
    LODWORD(v29) = runtime_uint64mod(v29, 1000000000u);
    m0_low4 = runtime_uint64div(m1_low4, 1000000000u);
    v7 = runtime_uint64mod(m1_low4, 1000000000u);
    v8 = v26;
    do
    {
      *v8++ = 0;
    }
    while ( (int)v8 <= (int)&v27 );

    qmemcpy(v26, " m=", 3);
    v26[3] = v6;
    if ( HIDWORD(m0_low4) != 0 || (_DWORD)m0_low4 != 0 )
    {
      LODWORD(m1_low4) = v7;
      na.array = v26;
      *(_QWORD *)&na.len = 103079215108LL;
      layoutb = time_appendInt(na, m0_low4, 0);
      array = layoutb.array;
      v7 = m1_low4;
      v10 = *(_QWORD *)&layoutb.len;
      width = 9;
    }
    else
    {
      width = 0;
      v10 = 103079215108LL;
      array = v26;
    }

    nb.array = array;
    *(_QWORD *)&nb.len = v10;
    layout = time_appendInt(nb, v7, width);
    cap = layout.cap;
    v13 = layout.len + 1;
    v14 = layout.array;
    if ( layout.cap < (unsigned int)(layout.len + 1) )
    {
      layoutc = runtime_growslice(
                  layout.array,
                  (unsigned __int64)(*(_QWORD *)&layout.array + 4294967296LL) >> 32,
                  layout.cap,
                  1,
                  (internal_abi_Type *)&RTYPE_uint8);
      v14 = (uint8 *)layoutc.array;
      v13 = layoutc.len;
      cap = layoutc.cap;
    }

    v14[v13 - 1] = 46;
    nc.array = v14;
    *(_QWORD *)&nc.len = __PAIR64__(cap, v13);
    layoutd = time_appendInt(nc, v29, 9);
    d_4 = (uint64)runtime_slicebytetostring(nullptr, layoutd.array, layoutd.len);
    return runtime_concatstring2(nullptr, (string)__PAIR64__(len, (unsigned int)a0.str), (string)d_4);
  }

  return v3;
}
