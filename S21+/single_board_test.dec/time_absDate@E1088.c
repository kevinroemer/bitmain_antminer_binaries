// time.absDate
retval_E1088 __gostk time_absDate(uint64 abs, bool full)
{
  int v2; // r10
  int v3; // r1
  uint64 v4; // kr10_8
  __int64 v5; // r6
  unsigned __int64 v6; // kr28_8
  unsigned __int64 v7; // kr30_8
  unsigned int v8; // r0
  unsigned int v9; // r1
  unsigned __int64 v10; // kr40_8
  bool v11; // cf
  unsigned int v12; // r0
  unsigned int v13; // r1
  unsigned int v14; // r0
  unsigned int v15; // r3
  int v16; // r0
  int v17; // r1
  int v18; // r0
  int32 v19; // r2
  unsigned int v20; // r3
  unsigned int v21; // r4
  int32 v22; // r6
  uint64 v23; // [sp+14h] [bp-10h]
  uint64 d_low4; // [sp+1Ch] [bp-8h]
  retval_E1088 result; // [sp+34h] [bp+10h]

  v3 = *(_DWORD *)(v2 + 8);
  d_low4 = runtime_uint64div(abs, 86400u);
  v23 = runtime_uint64div(d_low4, 146097u);
  v4 = d_low4 - 146097 * v23;
  HIDWORD(v5) = (117593 * (unsigned __int64)(HIDWORD(v4) % 36524)) >> 32;
  LODWORD(v5) = (unsigned int)v4 / 36524;
  v6 = __PAIR64__(((unsigned int)d_low4 >= 146097 * (int)v23) + HIDWORD(v4) / 36524, 117593 * (HIDWORD(v4) % 36524))
     + v5
     + ((unsigned int)v4 % 36524 + 564 * (HIDWORD(v4) % 36524)) / 36524;
  v7 = v6 - (v6 >> 2);
  v8 = (v4 - 36524 * v7) >> 32;
  v9 = v4 - 36524 * v7;
  v10 = __PAIR64__(
          ((unsigned int)v4 >= 36524 * (int)v7)
        + v8 / 1461
        + __CFADD__(v8 % 1461 * (_DWORD)&RTYPE_bool.Equal, v9 / 1461)
        + ((v8 % 1461 * (unsigned __int64)(unsigned int)&RTYPE_bool.Equal) >> 32),
          v8 % 1461 * (_DWORD)&RTYPE_bool.Equal + v9 / 1461)
      + (v9 % 1461 + 1312 * (v8 % 1461)) / 1461;
  v11 = v9 >= 1461 * (int)v10;
  v12 = (v4 - 36524 * v7 - 1461 * v10) >> 32;
  v13 = v9 - 1461 * v10;
  v15 = (__PAIR64__(
           v11
         + v12 / 365
         + __CFADD__(11767033 * (v12 % 365), v13 / 365)
         + ((11767033 * (unsigned __int64)(v12 % 365)) >> 32),
           11767033 * (v12 % 365) + v13 / 365)
       + (v13 % 365 + 251 * (v12 % 365)) / 365) >> 32;
  v14 = 11767033 * (v12 % 365) + v13 / 365 + (v13 % 365 + 251 * (v12 % 365)) / 365;
  v16 = v14 - (__SPAIR64__(v15, v14) >> 2);
  v17 = v13 - 365 * v16;
  v18 = 400 * v23 + 100 * v7 + 4 * v10 + v16 - 219246271;
  if ( full )
  {
    if ( (v18 & 3) != 0 || v18 == 100 * (v18 / 100) && v18 != 400 * (v18 / 400) )
    {
      v19 = v17;
    }

    else if ( v17 <= 59 )
    {
      if ( v17 == 59 )
      {
        result.year = v18;
        result.month = 2;
        result.day = 29;
        result.yday = 59;
        return result;
      }

      v19 = v17;
    }
    else
    {
      v19 = v17 - 1;
    }

    v20 = v19 / 31;
    v21 = v19 / 31 + 1;
    if ( v21 >= 13 )
    {
      runtime_panicIndex();
    }

    v22 = time_daysBefore[v21];
    if ( v19 < v22 )
    {
      if ( v20 >= 13 )
      {
        runtime_panicIndex();
      }

      v22 = time_daysBefore[v20];
    }
    else
    {
      v20 = v19 / 31 + 1;
    }

    result.year = v18;
    result.month = v20 + 1;
    result.day = v19 - v22 + 1;
    result.yday = v17;
  }
  else
  {
    result.year = v18;
    result.month = 0;
    result.day = 0;
    result.yday = v17;
  }

  return result;
}
