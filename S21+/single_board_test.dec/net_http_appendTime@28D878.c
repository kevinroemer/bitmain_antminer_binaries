// net/http.appendTime
// local variable allocation has failed, the output may be wrong!
_slice_uint8 __gostk net_http_appendTime(_slice_uint8 b, time_Time t)
{
  int v2; // r10
  int v3; // r1
  __int64 v4; // kr00_8
  unsigned int v5; // r0
  unsigned int v6; // r4
  int v7; // r1
  char *v8; // r4
  char v9; // r9
  int v10; // r12
  int v11; // r6
  int v12; // r2
  char v13; // r0
  char v14; // r7
  uint8 v15; // r1
  unsigned int v16; // lr
  uint8 v17; // r8
  char v18; // r3
  char v19; // r5
  signed __int32 len; // lr
  char v21; // r4
  signed __int32 cap; // r0
  uint8 *v23; // r0
  time_Time n; // [sp+4h] [bp-A4h]
  time_Time na; // [sp+4h] [bp-A4h]
  time_Time nb; // [sp+4h] [bp-A4h]
  retval_D7BB4 full; // [sp+18h] [bp-90h]
  runtime_slice fulla; // [sp+18h] [bp-90h]
  int full_4; // [sp+1Ch] [bp-8Ch]
  int v30; // [sp+20h] [bp-88h]
  int v31; // [sp+24h] [bp-84h] OVERLAPPED
  char v32; // [sp+30h] [bp-78h]
  uint8 v33; // [sp+31h] [bp-77h]
  uint8 v34; // [sp+32h] [bp-76h]
  int yy; // [sp+34h] [bp-74h]
  int mm; // [sp+3Ch] [bp-6Ch]
  int mn; // [sp+40h] [bp-68h]
  unsigned int v38; // [sp+48h] [bp-60h]
  char v39; // [sp+58h] [bp-50h]
  signed __int32 v40; // [sp+60h] [bp-48h]
  int v41; // [sp+68h] [bp-40h]
  int v42; // [sp+6Ch] [bp-3Ch]
  int v43; // [sp+74h] [bp-34h]
  int v44; // [sp+7Ch] [bp-2Ch]
  int v45; // [sp+80h] [bp-28h]
  char v46; // [sp+80h] [bp-28h]
  int v47; // [sp+84h] [bp-24h]
  int v48; // [sp+88h] [bp-20h]
  char v49; // [sp+88h] [bp-20h]
  uint8 *day_str; // [sp+A0h] [bp-8h]
  uint8 *b_array_0; // [sp+A4h] [bp-4h]
  _slice_uint8 result; // [sp+CCh] [bp+24h]

  v3 = *(_DWORD *)(v2 + 8);
  ((void (*)(void))loc_8F0AC)();
  ((void (*)(void))loc_8F0AC)();
  ((void (*)(void))loc_8F0AC)();
  *(retval_D8DDC *)(&v31 - 2) = time_Time_date(n, 1);
  yy = full_4;
  mm = v30;
  ((void (*)(void))loc_8F0AC)();
  full = time_Time_Clock(na);
  v4 = *(_QWORD *)&full.hour;
  mn = full.min;
  ((void (*)(void))loc_8F0AC)();
  *(_QWORD *)&full.hour = time_Time_abs(nb);
  v5 = 3 * ((int)runtime_uint64mod(*(_QWORD *)&full.hour + 86400LL, 604800u) / 86400);
  if ( v5 > 21 )
  {
    runtime_panicSliceB();
  }

  v6 = 3 * mm - 3;
  if ( v6 > 36 )
  {
    runtime_panicSliceB();
  }

  v48 = v5 & ((int)(v5 - 21) >> 31);
  day_str = (uint8 *)&aSunmontuewedth[v48];
  v47 = 3 * mm;
  v38 = 21 - v5;
  v45 = v6 & ((3 * mm - 39) >> 31);
  v44 = ((int)((unsigned __int64)(3435973837LL * v31) >> 32) >> 3) - (v31 >> 31);
  v7 = ((int)((unsigned __int64)(3435973837LL * yy) >> 32) >> 3) - (yy >> 31);
  v43 = ((int)((unsigned __int64)(3435973837LL * (int)v4) >> 32) >> 3) - ((int)v4 >> 31);
  v42 = ((int)((unsigned __int64)(3435973837LL * mn) >> 32) >> 3) - (mn >> 31);
  v41 = ((int)((unsigned __int64)(3435973837LL * full.sec) >> 32) >> 3) - (full.sec >> 31);
  v8 = &aJanfebmaraprma[v45];
  v9 = v31 - 10 * v44;
  v10 = yy / 1000;
  v11 = yy / 100 - 10 * (((int)((unsigned __int64)(3435973837LL * (yy / 100)) >> 32) >> 3) - ((yy / 100) >> 31));
  v12 = v7 - 10 * (((int)((unsigned __int64)(3435973837LL * v7) >> 32) >> 3) - (v7 >> 31));
  v13 = yy - 10 * v7;
  if ( !v38 )
  {
    runtime_panicIndex();
  }

  v14 = aSunmontuewedth[v48];
  if ( v38 <= 1 )
  {
    runtime_panicIndex();
  }

  v49 = LOBYTE(full.sec) - 10 * v41;
  v15 = day_str[1];
  if ( v38 <= 2 )
  {
    runtime_panicIndex();
  }

  v16 = 39 - v47;
  v17 = day_str[2];
  if ( v47 == 39 )
  {
    runtime_panicIndex();
  }

  v18 = aJanfebmaraprma[v45];
  if ( v16 <= 1 )
  {
    runtime_panicIndex();
  }

  v19 = v8[1];
  if ( v16 <= 2 )
  {
    runtime_panicIndex();
  }

  v46 = v13;
  len = b.len + 29;
  v21 = v8[2];
  cap = b.cap;
  if ( b.cap < (unsigned int)(b.len + 29) )
  {
    v39 = v12;
    v34 = day_str[1];
    v33 = day_str[2];
    v32 = v18;
    fulla = runtime_growslice(b.array, b.len + 29, b.cap, 29, (internal_abi_Type *)&RTYPE_uint8);
    len = fulla.len;
    LOBYTE(v12) = v39;
    v18 = v32;
    LOBYTE(v11) = yy / 100
                - 10 * (((int)((unsigned __int64)(3435973837LL * (yy / 100)) >> 32) >> 3) - ((yy / 100) >> 31));
    v9 = v31 - 10 * v44;
    LOBYTE(v10) = yy / 1000;
    b_array_0 = (uint8 *)fulla.array;
    cap = fulla.cap;
    v15 = v34;
  }
  else
  {
    b_array_0 = b.array;
  }

  v40 = cap;
  b_array_0[len - 29] = v14;
  v23 = &b_array_0[len - 29];
  v23[1] = v15;
  v23[2] = v17;
  v23[3] = 44;
  v23[4] = 32;
  v23[5] = v44 + 48;
  v23[6] = v9 + 48;
  v23[7] = 32;
  v23[8] = v18;
  v23[9] = v19;
  v23[10] = v21;
  v23[11] = 32;
  v23[12] = v10 + 48;
  v23[13] = v11 + 48;
  v23[14] = v12 + 48;
  v23[15] = v46 + 48;
  v23[16] = 32;
  v23[17] = v43 + 48;
  v23[18] = v4 - 10 * v43 + 48;
  v23[19] = 58;
  v23[20] = v42 + 48;
  v23[21] = mn - 10 * v42 + 48;
  v23[22] = 58;
  v23[23] = v41 + 48;
  v23[24] = v49 + 48;
  v23[25] = 32;
  v23[26] = 71;
  v23[27] = 77;
  v23[28] = 84;
  result.array = b_array_0;
  result.len = len;
  result.cap = v40;
  return result;
}
