// time.tzset
// local variable allocation has failed, the output may be wrong!
retval_DAC30 __gostk time_tzset(string s, int64 lastTxSec, int64 sec)
{
  int v3; // r10
  int v4; // r1
  _BOOL4 r2; // r0
  __int32 v6; // r3
  uint8 *v7; // r4
  int off; // r5
  int v9; // r6
  int v10; // r0
  string v11; // r2
  int v12; // r0
  _BYTE *v13; // r3
  int v14; // r0
  int v15; // r3
  unsigned __int64 v16; // r0
  __int64 v17; // kr30_8
  unsigned __int64 v18; // kr40_8
  unsigned __int64 v19; // kr48_8
  int v20; // r4
  unsigned __int64 v21; // kr58_8
  unsigned int v22; // r3
  unsigned int v23; // r5
  int v24; // r6
  unsigned int v25; // r7
  int v26; // r8
  __int32 v27; // r9
  uint8 *v28; // r12
  int v29; // lr
  int v30; // r4
  string sa; // [sp+4h] [bp-C0h]
  time_rule s_4; // [sp+8h] [bp-BCh]
  retval_DB4D0 full; // [sp+Ch] [bp-B8h]
  retval_DB740 fulla; // [sp+Ch] [bp-B8h]
  retval_DB4D0 fullb; // [sp+Ch] [bp-B8h]
  retval_DB740 fulld; // [sp+Ch] [bp-B8h]
  retval_DBCF4 fullc; // [sp+Ch] [bp-B8h]
  retval_E1088 v38; // [sp+10h] [bp-B4h] OVERLAPPED
  bool v39; // [sp+2Fh] [bp-95h]
  unsigned __int64 ysec_low4; // [sp+30h] [bp-94h]
  int year; // [sp+38h] [bp-8Ch]
  int offset; // [sp+40h] [bp-84h]
  int v43; // [sp+40h] [bp-84h]
  __int32 len; // [sp+44h] [bp-80h]
  time_rule startRule; // [sp+50h] [bp-74h] BYREF
  time_rule endRule; // [sp+64h] [bp-60h] BYREF
  __int32 v47; // [sp+78h] [bp-4Ch]
  int64 abs; // [sp+7Ch] [bp-48h]
  unsigned int endSec_low4; // [sp+84h] [bp-40h]
  int64 endSec; // [sp+88h] [bp-3Ch]
  int day; // [sp+90h] [bp-34h]
  unsigned int month; // [sp+94h] [bp-30h]
  int v53; // [sp+98h] [bp-2Ch]
  __int32 v54; // [sp+9Ch] [bp-28h]
  int dstOffset; // [sp+A0h] [bp-24h]
  _BYTE v56[20]; // [sp+A4h] [bp-20h] BYREF
  uint8 *str; // [sp+B8h] [bp-Ch]
  uint8 *v58; // [sp+BCh] [bp-8h]
  uint8 *v59; // [sp+C0h] [bp-4h]
  retval_DAC30 name; // [sp+E0h] [bp+1Ch]

  v4 = *(_DWORD *)(v3 + 8);
  full = time_tzsetName(s);
  if ( !full._r2 )
  {
    goto LABEL_xADBC;
  }

  len = full._r0.len;
  str = full._r0.str;
  fulla = time_tzsetOffset(full._r1);
  if ( !fulla.ok )
  {
    goto LABEL_xADBC;
  }

  if ( !fulla.rest.len || *fulla.rest.str == 44 )
  {
    name.name.str = str;
    name.name.len = len;
    name.offset = -fulla.offset;
    *(_QWORD *)(&name.offset + 1) = lastTxSec;
    *(int64 *)((char *)&name.start + 4) = 9223372036854775807LL;
    BYTE4(name.end) = 0;
    BYTE5(name.end) = 1;
    return name;
  }

  offset = fulla.offset;
  dstOffset = -fulla.offset;
  fullb = time_tzsetName(fulla.rest);
  r2 = fullb._r2;
  if ( !fullb._r2 )
  {
    goto LABEL_xADBC;
  }

  v54 = fullb._r0.len;
  v59 = fullb._r0.str;
  v6 = fullb._r1.len;
  v7 = fullb._r1.str;
  if ( !fullb._r1.len )
  {
    goto LABEL_xAD4C;
  }

  if ( *fullb._r1.str != 44 )
  {
    fulld = time_tzsetOffset(fullb._r1);
    v7 = fulld.rest.str;
    v6 = fulld.rest.len;
    off = -fulld.offset;
    r2 = fulld.ok;
  }
  else
  {
LABEL_xAD4C:
    off = 3600 - offset;
  }

  if ( !r2 )
  {
    goto LABEL_xADBC;
  }

  if ( !v6 )
  {
    v6 = 15;
    v7 = (uint8 *)",M3.2.0,M11.1.0";
  }

  v43 = off;
  v9 = *v7;
  if ( v9 != 44 && v9 != 59 )
  {
    goto LABEL_xADBC;
  }

  v10 = ((int (__fastcall *)(_DWORD, time_rule *, uint8 *, __int32))loc_8ECBC)(
          0,
          &startRule,
          &v7[((1 - v6) >> 31) & 1],
          v6 - 1);
  ((void (__fastcall *)(int, time_rule *))loc_8ECBC)(v10, &endRule);
  fullc = time_tzsetRule(v11);
  v12 = ((int (*)(void))loc_8F0AC)();
  ((void (__fastcall *)(int, _BYTE *, time_rule *))loc_8F0AC)(v12, v56, &startRule);
  if ( !fullc._r2 )
  {
    goto LABEL_xADBC;
  }

  if ( !fullc._r1.len )
  {
    goto LABEL_xADBC;
  }

  if ( *v13 != 44 )
  {
    goto LABEL_xADBC;
  }

  sa.str = &v13[((1 - fullc._r1.len) >> 31) & 1];
  sa.len = fullc._r1.len - 1;
  v39 = time_tzsetRule(sa)._r2;
  v14 = ((int (*)(void))loc_8F0AC)();
  ((void (__fastcall *)(int, _BYTE *, time_rule *))loc_8F0AC)(v14, v56, &endRule);
  if ( !v39 )
  {
    goto LABEL_xADBC;
  }

  if ( !v15 )
  {
    v38 = time_absDate(sec + 9223372028715321600LL, 0);
    year = v38.year;
    *(_QWORD *)&v38.month = runtime_int64mod(sec, 86400);
    v53 = 86400 * v38.yday;
    day = v38.day;
    month = v38.month;
    HIDWORD(endSec) = year >> 31;
    ((void (*)(void))loc_8F0AC)();
    LODWORD(endSec) = time_tzruleTime(year, *(time_rule *)((char *)&v38 - 8), dstOffset);
    ((void (*)(void))loc_8F0AC)();
    endSec_low4 = time_tzruleTime(year, s_4, off);
    HIDWORD(abs) = (int)endSec >> 31;
    ysec_low4 = __PAIR64__(day, month) + v53;
    v16 = 10737418 * (((__PAIR64__(HIDWORD(endSec), year) + 292277022399LL) >> 32) % 400)
        + __PAIR64__(
            __CFADD__(year, 219246271) + ((__PAIR64__(HIDWORD(endSec), year) + 292277022399LL) >> 32) / 400,
            (year + 219246271) / 400u)
        + ((year + 219246271) % 400u + 96 * (((__PAIR64__(HIDWORD(endSec), year) + 292277022399LL) >> 32) % 400)) / 400;
    v17 = year - 400 * v16;
    v18 = 42949672 * (((unsigned __int64)(v17 + 292277022399LL) >> 32) % 100)
        + __PAIR64__(
            __CFADD__((_DWORD)v17, 219246271) + ((unsigned __int64)(v17 + 292277022399LL) >> 32) / 100,
            ((int)v17 + 219246271) / 100u)
        + (((int)v17 + 219246271) % 100u + 96 * (((unsigned __int64)(v17 + 292277022399LL) >> 32) % 100)) / 100;
    v19 = v17 - 100 * v18;
    v20 = (__int64)(v19 + 292277022399LL) >> 2;
    v21 = v19 - __PAIR64__((v19 + 292277022399LL) >> 32, 4 * v20) + 292277022399LL;
    v22 = 86400 * (365 * v21 + 1461 * v20 + 146097 * v16 + 36524 * v18);
    month = (86400
           * (365 * v21
            + __PAIR64__((1461 * ((v19 + 292277022399LL) >> 2)) >> 32, 1461 * v20)
            + 146097 * v16
            + 36524 * v18)) >> 32;
    if ( (int)endSec_low4 >> 31 < (int)endSec >> 31
      || endSec_low4 < (unsigned int)endSec && (int)endSec_low4 >> 31 == (int)endSec >> 31 )
    {
      v23 = endSec_low4;
      v24 = HIDWORD(abs);
      v25 = endSec;
      v26 = v43;
      v27 = v54;
      v28 = v59;
      v29 = dstOffset;
      v47 = len;
      v58 = str;
      v30 = (int)endSec_low4 >> 31;
    }
    else
    {
      v23 = endSec;
      v24 = (int)endSec_low4 >> 31;
      v25 = endSec_low4;
      v26 = dstOffset;
      v27 = len;
      v28 = str;
      v29 = v43;
      v47 = v54;
      v58 = v59;
      v30 = HIDWORD(abs);
    }

    LODWORD(abs) = v22 - 450480384;
    if ( v30 > SHIDWORD(ysec_low4) || (unsigned int)ysec_low4 < v23 && v30 == HIDWORD(ysec_low4) )
    {
      name.name.str = v28;
      name.name.len = v27;
      name.offset = v26;
      *(&name.offset + 1) = abs;
      LODWORD(name.start) = __CFADD__(v22, -450480384) + month - 2147483647;
      *(int64 *)((char *)&name.start + 4) = __PAIR64__(month, v22) + __PAIR64__(v30, v23) - 9223372028715321600LL;
      BYTE4(name.end) = (int)endSec_low4 >> 31 < (int)endSec >> 31
                     || endSec_low4 < (unsigned int)endSec && (int)endSec_low4 >> 31 == (int)endSec >> 31;
      BYTE5(name.end) = 1;
    }
    else
    {
      if ( (unsigned int)ysec_low4 >= v25 && v24 == HIDWORD(ysec_low4) || v24 < SHIDWORD(ysec_low4) )
      {
        name.name.str = v28;
        name.name.len = v27;
        name.offset = v26;
        *(_QWORD *)(&name.offset + 1) = __PAIR64__(month, v22) + __PAIR64__(v24, v25) - 9223372028715321600LL;
        HIDWORD(name.start) = v22 - 418944384;
        LODWORD(name.end) = __CFADD__(v22, -418944384) + month - 2147483647;
        BYTE4(name.end) = (int)endSec_low4 >> 31 < (int)endSec >> 31
                       || endSec_low4 < (unsigned int)endSec && (int)endSec_low4 >> 31 == (int)endSec >> 31;
      }
      else
      {
        name.name.str = v58;
        name.name.len = v47;
        name.offset = v29;
        *(_QWORD *)(&name.offset + 1) = __PAIR64__(month, v22) + __PAIR64__(v30, v23) - 9223372028715321600LL;
        *(int64 *)((char *)&name.start + 4) = __PAIR64__(month, v22) + __PAIR64__(v24, v25) - 9223372028715321600LL;
        BYTE4(name.end) = (int)endSec_low4 >> 31 >= (int)endSec >> 31
                       && (endSec_low4 >= (unsigned int)endSec || (int)endSec_low4 >> 31 != (int)endSec >> 31);
      }

      BYTE5(name.end) = 1;
    }
  }
  else
  {
LABEL_xADBC:
    name.name.str = nullptr;
    name.name.len = 0;
    name.offset = 0;
    *(&name.offset + 1) = 0;
    LODWORD(name.start) = 0;
    *(int64 *)((char *)&name.start + 4) = 0;
    BYTE4(name.end) = 0;
    BYTE5(name.end) = 0;
  }

  return name;
}
