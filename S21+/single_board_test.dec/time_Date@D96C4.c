// time.Date
time_Time __gostk time_Date(int year, int month, int day, int hour, int min, int sec, int nsec, time_Location *loc)
{
  int v8; // r10
  int v9; // r1
  int v10; // r4
  int v11; // r5
  int v12; // r3
  int v13; // r5
  int v14; // r3
  int v15; // r3
  int v16; // r7
  int v17; // r3
  int v18; // r7
  int v19; // r9
  int v20; // r8
  int v21; // r12
  int v22; // r1
  int v23; // r8
  int v24; // r1
  int v25; // r3
  int v26; // r9
  int v27; // r8
  int v28; // r9
  int v29; // r6
  __int64 v30; // kr18_8
  unsigned __int64 v31; // kr38_8
  __int64 v32; // kr40_8
  unsigned __int64 v33; // kr50_8
  unsigned __int64 v34; // kr58_8
  unsigned __int64 v35; // kr70_8
  int offset; // r0
  unsigned __int64 v37; // kr98_8
  int v38; // r8
  __int64 v39; // krA0_8
  int v40; // r4
  int v41; // r3
  time_Location *v42; // r3
  interface__0 l; // [sp+4h] [bp-80h]
  int64 v44; // [sp+8h] [bp-7Ch]
  retval_DA6CC v45; // [sp+10h] [bp-74h]
  int hour_0; // [sp+3Ch] [bp-48h]
  int min_0; // [sp+40h] [bp-44h]
  unsigned __int64 abs_low4; // [sp+50h] [bp-34h]
  int v49; // [sp+58h] [bp-2Ch]
  __int64 v50; // [sp+5Ch] [bp-28h] BYREF
  int v51; // [sp+64h] [bp-20h]
  int v52; // [sp+68h] [bp-1Ch]
  time_Location *v53; // [sp+6Ch] [bp-18h]
  time_Time t; // [sp+70h] [bp-14h]
  time_Time result; // [sp+A8h] [bp+24h] BYREF

  v9 = *(_DWORD *)(v8 + 8);
  ((void (__fastcall *)(_DWORD, time_Time *))loc_8ECBC)(0, &result);
  if ( !loc )
  {
    l._type = (internal_abi_Type *)&RTYPE_string;
    l.data = &sTimeMissingLoc;
    runtime_gopanic(l);
  }

  v10 = month - 1;
  if ( month - 1 >= 0 )
  {
    v13 = year;
  }
  else
  {
    v11 = ((int)(((unsigned __int64)(-1431655765LL * -month) >> 32) - month) >> 3) - (-month >> 31);
    v12 = month + 12 * v11;
    v13 = year - v11 - 1;
    v10 = v12 + 11;
  }

  if ( v10 >= 12 )
  {
    v14 = (unsigned __int64)(2863311531LL * v10) >> 32;
    v13 += v14 >> 3;
    v10 -= 12 * (v14 >> 3);
  }

  v15 = nsec;
  if ( nsec >= 0 )
  {
    v18 = sec;
  }
  else
  {
    v16 = (-1 - nsec) / 1000000000;
    v17 = nsec + 1000000000 * v16;
    v18 = sec - v16 - 1;
    v15 = v17 + 1000000000;
  }

  if ( v15 >= 1000000000 )
  {
    v19 = (int)((unsigned __int64)(1152921505LL * v15) >> 32) >> 28;
    v18 += v19;
    v15 -= 1000000000 * v19;
  }

  if ( v18 >= 0 )
  {
    v21 = min;
  }
  else
  {
    v20 = ((int)(((unsigned __int64)(-2004318071LL * (-1 - v18)) >> 32) - v18 - 1) >> 5) - ((-1 - v18) >> 31);
    v21 = min - v20 - 1;
    v18 += 60 * v20 + 60;
  }

  if ( v18 >= 60 )
  {
    v22 = (int)((unsigned __int64)(2290649225LL * v18) >> 32) >> 5;
    v21 += v22;
    v18 -= 60 * v22;
  }

  if ( v21 >= 0 )
  {
    v24 = v15;
    v25 = hour;
  }
  else
  {
    v23 = ((int)(((unsigned __int64)(-2004318071LL * (-1 - v21)) >> 32) - v21 - 1) >> 5) - ((-1 - v21) >> 31);
    v24 = v15;
    v25 = hour - v23 - 1;
    v21 += 60 * v23 + 60;
  }

  if ( v21 >= 60 )
  {
    v26 = (int)((unsigned __int64)(2290649225LL * v21) >> 32) >> 5;
    v25 += v26;
    v21 -= 60 * v26;
  }

  if ( v25 >= 0 )
  {
    v28 = day;
  }
  else
  {
    v27 = ((int)(((unsigned __int64)(-1431655765LL * (-1 - v25)) >> 32) - v25 - 1) >> 4) - ((-1 - v25) >> 31);
    v28 = day - v27 - 1;
    v25 += 24 * v27 + 24;
  }

  if ( v25 >= 24 )
  {
    v29 = (unsigned __int64)(2863311531LL * v25) >> 32;
    v28 += v29 >> 4;
    v25 -= 24 * (v29 >> 4);
  }

  v49 = v24;
  min_0 = v21;
  hour_0 = v25;
  v30 = v13 + 292277022399LL;
  v31 = 10737418LL * (HIDWORD(v30) % 400)
      + __PAIR64__(__CFADD__(v13, 219246271) + HIDWORD(v30) / 400, (unsigned int)v30 / 400)
      + ((unsigned int)v30 % 400 + 96 * (HIDWORD(v30) % 400)) / 400;
  v32 = v13 - 400 * v31;
  v33 = 42949672 * (((unsigned __int64)(v32 + 292277022399LL) >> 32) % 100)
      + __PAIR64__(
          __CFADD__((_DWORD)v32, 219246271) + ((unsigned __int64)(v32 + 292277022399LL) >> 32) / 100,
          ((int)v32 + 219246271) / 100u)
      + (((int)v32 + 219246271) % 100u + 96 * (((unsigned __int64)(v32 + 292277022399LL) >> 32) % 100)) / 100;
  if ( (unsigned int)v10 >= 13 )
  {
    runtime_panicIndex();
  }

  v34 = v32 - 100 * v33;
  v35 = time_daysBefore[v10]
      + 365
      * (v34
       - __PAIR64__((v34 + 292277022399LL) >> 32, 4 * (unsigned int)((__int64)(v34 + 292277022399LL) >> 2))
       + 292277022399LL)
      + 146097 * v31
      + 36524 * v33
      + __PAIR64__(
          (1461 * ((v34 + 292277022399LL) >> 2)) >> 32,
          1461 * (unsigned int)((__int64)(v34 + 292277022399LL) >> 2));
  if ( (v13 & 3) == 0 && (v13 != 100 * (v13 / 100) || v13 == 400 * (v13 / 400)) && v10 + 1 >= 3 )
  {
    ++v35;
  }

  abs_low4 = 60 * v21 + 3600 * v25 + v18 + 86400 * (v28 - 1 + v35);
  v45 = time__ptr_Location_lookup(loc, abs_low4 - 9223372028715321600LL);
  offset = v45.offset;
  if ( v45.offset )
  {
    v37 = 60 * min_0 + 3600 * hour_0 + v18 + 86400 * (v28 - 1 + v35);
    v39 = abs_low4 - v45.offset + 3844486912u;
    v38 = HIDWORD(v39) - 2147483647;
    if ( (unsigned int)(abs_low4 - v45.offset - 450480384) < *(&v45.offset + 1) && LODWORD(v45.start) == v38
      || SLODWORD(v45.start) > v38
      || (unsigned int)v39 >= HIDWORD(v45.start) && LODWORD(v45.end) == v38
      || SLODWORD(v45.end) < v38 )
    {
      LODWORD(v44) = v39;
      HIDWORD(v44) = ((abs_low4 - v45.offset + 3844486912u) >> 32) - 2147483647;
      offset = time__ptr_Location_lookup(loc, v44).offset;
      v37 = 60 * min_0 + 3600 * hour_0 + v18 + 86400 * (v28 - 1 + v35);
    }

    v40 = ((v37 - offset + 3844486912u) >> 32) - 2147483647;
  }
  else
  {
    v40 = *((_DWORD *)&v45.isDST + 1);
  }

  ((void (__fastcall *)(_DWORD, __int64 *))loc_8ECBC)(0, &v50);
  v50 = v49;
  v51 = v41 + 2006054656;
  v52 = __CFADD__(v41, 2006054656) + v40 + 14;
  v53 = time_Local;
  ((void (*)(void))loc_8F0AC)();
  v42 = loc;
  if ( loc == &time_utcLoc )
  {
    v42 = nullptr;
  }

  if ( (t.wall & -9223372036854775808LL) != 0LL )
  {
    t.ext = __PAIR64__(
              (unsigned int)((__int64)t.wall >> 31) >> 31,
              (LODWORD(t.wall) >> 30) & 1 | (2 * ((__int64)t.wall >> 31)))
          + 59453308800LL;
    t.wall = t.wall & 0x3FFFFFFF;
  }

  t.loc = v42;
  ((void (*)(void))loc_8F0AC)();
  return result;
}
