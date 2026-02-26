// time.parseRFC3339[go.shape.string]
// local variable allocation has failed, the output may be wrong!
retval_E1A40 __gostk time_parseRFC3339_go_shape_string_(
        time_parseRFC3339_go_shape_string_::_param2 s,
        time_Location *local)
{
  int v2; // r10
  int v3; // r1
  int v4; // r1
  int v5; // r5
  int v6; // r6
  int v7; // r1
  int v8; // r8
  int v9; // r9
  int32 v10; // r7
  int v11; // r1
  int v12; // r12
  int v13; // lr
  int v14; // r1
  unsigned int v15; // r9
  int v16; // lr
  int v17; // r1
  unsigned int v18; // r7
  int v19; // lr
  int v20; // r1
  unsigned int v21; // lr
  int v22; // r7
  int v23; // r1
  char *v24; // r2
  uint8 *v25; // r6
  int i; // r1
  uint8 *str; // r1
  uint8 *v28; // r3
  int v29; // r0
  unsigned int v30; // r1
  int v31; // r4
  int v32; // r0
  unsigned int v33; // r5
  int v34; // r6
  int v35; // r4
  int v36; // r0
  int64 ext; // kr10_8
  time_Location *wall; // r0
  time_Location *v39; // r0
  char v40; // r2
  time_parseNanoseconds_go_shape_string_::_param1 name; // [sp+4h] [bp-7Ch]
  retval_E16A4 v42; // [sp+10h] [bp-70h]
  char v43; // [sp+3Bh] [bp-45h]
  int zoneOffset; // [sp+3Ch] [bp-44h]
  int sec; // [sp+40h] [bp-40h]
  int min; // [sp+44h] [bp-3Ch]
  int hour; // [sp+48h] [bp-38h]
  int day; // [sp+4Ch] [bp-34h]
  unsigned int n; // [sp+5Ch] [bp-24h]
  __int32 s_len_0; // [sp+60h] [bp-20h]
  time_Time t; // [sp+64h] [bp-1Ch] BYREF
  uint8 *s_str_1; // [sp+78h] [bp-8h]
  uint8 *s_str_0; // [sp+7Ch] [bp-4h]
  retval_E1A40 locala; // [sp+90h] [bp+10h] OVERLAPPED BYREF
  char v55; // [sp+A8h] [bp+28h]

  v3 = *(_DWORD *)(v2 + 8);
  ((void (__fastcall *)(_DWORD, char *))loc_8ECBC)(0, (char *)&locala._r0.wall + 4);
  v43 = 1;
  if ( (int)local < 19 )
  {
    goto LABEL_x1A80;
  }

  v4 = 0;
  v5 = 0;
  while ( v4 < 4 )
  {
    v6 = *(unsigned __int8 *)(s.len + v4);
    if ( (unsigned __int8)(v6 - 48) > 9u )
    {
      v43 = 0;
      v5 = 0;
      goto LABEL_x1AF0;
    }

    ++v4;
    v5 = v6 + 10 * v5 - 48;
  }

  if ( (unsigned int)v5 > 9999 )
  {
    v43 = 0;
    v5 = 0;
  }

LABEL_x1AF0:
  v7 = 0;
  v8 = 0;
  while ( v7 < 2 )
  {
    v9 = *(unsigned __int8 *)(s.len + 5 + v7);
    if ( (unsigned __int8)(v9 - 48) > 9u )
    {
      v43 = 0;
      v8 = 1;
      goto LABEL_x1B4C;
    }

    ++v7;
    v8 = v9 + 10 * v8 - 48;
  }

  if ( (unsigned int)(v8 - 1) > 11 )
  {
    v43 = 0;
    v8 = 1;
  }

LABEL_x1B4C:
  v10 = v8 != 2 || (v5 & 3) != 0 || v5 == 100 * (v5 / 100) && v5 != 400 * (v5 / 400)
      ? time_daysBefore[v8] - time_daysBefore[v8 - 1]
      : 29;
  v11 = 0;
  v12 = 0;
  while ( v11 < 2 )
  {
    v13 = *(unsigned __int8 *)(s.len + 8 + v11);
    if ( (unsigned __int8)(v13 - 48) > 9u )
    {
      v43 = 0;
      v12 = 1;
      goto LABEL_x1C28;
    }

    ++v11;
    v12 = v13 + 10 * v12 - 48;
  }

  if ( v12 <= 0 || v12 > v10 )
  {
    v43 = 0;
    v12 = 1;
  }

LABEL_x1C28:
  v14 = 0;
  v15 = 0;
  while ( v14 < 2 )
  {
    v16 = *(unsigned __int8 *)(s.len + 11 + v14);
    if ( (unsigned __int8)(v16 - 48) > 9u )
    {
      v43 = 0;
      v15 = 0;
      goto LABEL_x1C84;
    }

    ++v14;
    v15 = v16 + 10 * v15 - 48;
  }

  if ( v15 > 23 )
  {
    v43 = 0;
    v15 = 0;
  }

LABEL_x1C84:
  hour = v15;
  v17 = 0;
  v18 = 0;
  while ( v17 < 2 )
  {
    v19 = *(unsigned __int8 *)(s.len + 14 + v17);
    if ( (unsigned __int8)(v19 - 48) > 9u )
    {
      v43 = 0;
      v15 = hour;
      v18 = 0;
      goto LABEL_x1CE8;
    }

    ++v17;
    v18 = v19 + 10 * v18 - 48;
    v15 = hour;
  }

  if ( v18 > 59 )
  {
    v43 = 0;
    v18 = 0;
  }

LABEL_x1CE8:
  min = v18;
  v20 = 0;
  v21 = 0;
  while ( v20 < 2 )
  {
    v22 = *(unsigned __int8 *)(s.len + 17 + v20);
    if ( (unsigned __int8)(v22 - 48) > 9u )
    {
      v43 = 0;
      v18 = min;
      v15 = hour;
      v21 = 0;
      goto LABEL_x1D54;
    }

    ++v20;
    v21 = v22 + 10 * v21 - 48;
    v18 = min;
    v15 = hour;
  }

  if ( v21 > 59 )
  {
    v43 = 0;
    v21 = 0;
  }

LABEL_x1D54:
  if ( !v43
    || *(_BYTE *)(s.len + 4) != 45
    || *(_BYTE *)(s.len + 7) != 45
    || *(_BYTE *)(s.len + 10) != 84
    || *(_BYTE *)(s.len + 13) != 58
    || *(_BYTE *)(s.len + 16) != 58 )
  {
LABEL_x1A80:
    ((void (*)(void))loc_8ECBC)();
    v55 = 0;
    return locala;
  }

  v23 = ((19 - (int)local) >> 31) & 0x13;
  v24 = (char *)&local[-1].cacheStart + 1;
  v25 = (uint8 *)(s.len + v23);
  if ( (int)&local[-1].cacheStart + 1 < 2 )
  {
    str = nullptr;
  }

  else if ( *(_BYTE *)(s.len + v23) == 46 )
  {
    if ( (unsigned __int8)(v25[1] - 48) > 9u )
    {
      str = nullptr;
    }
    else
    {
      day = v12;
      sec = v21;
      for ( i = 2; i < (int)v24 && (unsigned __int8)(v25[i] - 48) <= 9u; ++i )
      {
        ;
      }

      s_str_1 = v25;
      n = i;
      name.str = *((uint8 **)s.str + 1);
      name.len = (__int32)v25;
      v42 = time_parseNanoseconds_go_shape_string_(name, (int)&local[-1].cacheStart + 1);
      if ( n > (unsigned int)&local[-1].cacheStart + 1 )
      {
        runtime_panicSliceB();
      }

      str = v42.rangeErrString.str;
      v25 = &s_str_1[n & ((19 - (int)((int)local - n)) >> 31)];
      v24 = (char *)local - n - 19;
      v18 = min;
      v15 = hour;
      v12 = day;
      v21 = sec;
    }
  }
  else
  {
    str = nullptr;
  }

  s_str_0 = v25;
  s_len_0 = (__int32)v24;
  time_Date(v5, v8, v12, v15, v18, v21, (int)str, time_UTC);
  ((void (*)(void))loc_8F0AC)();
  if ( s_len_0 == 1 )
  {
    v28 = s_str_0;
    if ( *s_str_0 == 90 )
    {
LABEL_x1EB0:
      ((void (*)(void))loc_8F0AC)();
      v55 = 1;
      return locala;
    }
  }
  else
  {
    v28 = s_str_0;
  }

  if ( s_len_0 != 6 )
  {
    ((void (__fastcall *)(_DWORD, char *))loc_8ECBC)(0, (char *)&locala._r0.wall + 4);
    v55 = 0;
    return locala;
  }

  v29 = 0;
  v30 = 0;
  while ( v29 < 2 )
  {
    v31 = v28[v29 + 1];
    if ( (unsigned __int8)(v31 - 48) > 9u )
    {
      v43 = 0;
      v30 = 0;
      goto LABEL_x1F20;
    }

    ++v29;
    v30 = v31 + 10 * v30 - 48;
  }

  if ( v30 > 23 )
  {
    v43 = 0;
    v30 = 0;
  }

LABEL_x1F20:
  v32 = 0;
  v33 = 0;
  while ( v32 < 2 )
  {
    v34 = v28[v32 + 4];
    if ( (unsigned __int8)(v34 - 48) > 9u )
    {
      v43 = 0;
      v33 = 0;
      goto LABEL_x1F78;
    }

    ++v32;
    v33 = v34 + 10 * v33 - 48;
  }

  if ( v33 > 59 )
  {
    v43 = 0;
    v33 = 0;
  }

LABEL_x1F78:
  if ( v43 )
  {
    v35 = *v28;
    if ( (v35 == 45 || v35 == 43) && v28[3] == 58 )
    {
      v36 = 60 * (v33 + 60 * v30);
      if ( v35 == 45 )
      {
        v36 = -60 * (v33 + 60 * v30);
      }

      zoneOffset = v36;
      time__ptr_Time_addSec(&t, -(__int64)v36);
      if ( (t.wall & -9223372036854775808LL) == 0LL )
      {
        ext = t.ext;
      }
      else
      {
        ext = __PAIR64__(
                (unsigned int)((__int64)t.wall >> 31) >> 31,
                (LODWORD(t.wall) >> 30) & 1 | (2 * ((__int64)t.wall >> 31)))
            + 59453308800LL;
      }

      if ( zoneOffset == time__ptr_Location_lookup((time_Location *)locala._r0.wall, ext - 62135596800LL).offset )
      {
        wall = (time_Location *)locala._r0.wall;
        if ( (time_Location *)LODWORD(locala._r0.wall) == &time_utcLoc )
        {
          wall = nullptr;
        }

        if ( (t.wall & -9223372036854775808LL) != 0LL )
        {
          t.ext = __PAIR64__(
                    (unsigned int)((__int64)t.wall >> 31) >> 31,
                    (LODWORD(t.wall) >> 30) & 1 | (2 * ((__int64)t.wall >> 31)))
                + 59453308800LL;
          t.wall = t.wall & 0x3FFFFFFF;
        }

        t.loc = wall;
      }
      else
      {
        v39 = time_FixedZone(0, zoneOffset);
        if ( v39 == &time_utcLoc )
        {
          v39 = nullptr;
        }

        if ( (t.wall & -9223372036854775808LL) != 0LL )
        {
          t.ext = __PAIR64__(
                    (unsigned int)((__int64)t.wall >> 31) >> 31,
                    (LODWORD(t.wall) >> 30) & 1 | (2 * ((__int64)t.wall >> 31)))
                + 59453308800LL;
          t.wall = t.wall & 0x3FFFFFFF;
        }

        t.loc = v39;
      }

      goto LABEL_x1EB0;
    }
  }

  ((void (__fastcall *)(_DWORD, char *))loc_8ECBC)(0, (char *)&locala._r0.wall + 4);
  v55 = v40;
  return locala;
}
