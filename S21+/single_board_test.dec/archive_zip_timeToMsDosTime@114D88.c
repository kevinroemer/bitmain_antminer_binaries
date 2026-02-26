// archive/zip.timeToMsDosTime
retval_114D88 __gostk archive_zip_timeToMsDosTime(time_Time t)
{
  int v1; // r10
  int v2; // r1
  unsigned int v3; // kr04_4
  unsigned int v4; // kr00_4
  time_Time n; // [sp+4h] [bp-50h]
  time_Time na; // [sp+4h] [bp-50h]
  time_Time nb; // [sp+4h] [bp-50h]
  time_Time nc; // [sp+4h] [bp-50h]
  time_Time nd; // [sp+4h] [bp-50h]
  time_Time ne; // [sp+4h] [bp-50h]
  uint64 full; // [sp+18h] [bp-3Ch]
  uint64 fulla; // [sp+18h] [bp-3Ch]
  uint64 fullb; // [sp+18h] [bp-3Ch]
  int day; // [sp+2Ch] [bp-28h]
  unsigned int v15; // [sp+30h] [bp-24h]
  unsigned int v16; // [sp+38h] [bp-1Ch]
  int v17; // [sp+3Ch] [bp-18h]
  unsigned int v18; // [sp+44h] [bp-10h]
  unsigned int v19; // [sp+48h] [bp-Ch]
  int v20; // [sp+4Ch] [bp-8h]
  int v21; // [sp+50h] [bp-4h]
  int v22; // [sp+50h] [bp-4h]
  retval_114D88 result; // [sp+6Ch] [bp+18h]

  v2 = *(_DWORD *)(v1 + 8);
  ((void (*)(void))loc_8F0AC)();
  day = time_Time_date(n, 1).day;
  ((void (*)(void))loc_8F0AC)();
  v21 = day + 32 * time_Time_date(na, 1).month;
  ((void (*)(void))loc_8F0AC)();
  v22 = v21 + ((time_Time_date(nb, 0).year - 1980) << 9);
  ((void (*)(void))loc_8F0AC)();
  full = time_Time_abs(nc);
  v20 = full;
  v19 = (unsigned int)full / 60;
  v18 = 71582788 * (HIDWORD(full) % 60);
  v3 = (unsigned int)full % 60 + 16 * (HIDWORD(full) % 60);
  ((void (*)(void))loc_8F0AC)();
  fulla = time_Time_abs(nd);
  v17 = fulla;
  v16 = (unsigned int)fulla / 3600;
  v4 = (unsigned int)fulla % 3600 + 1696 * (HIDWORD(fulla) % 3600);
  v15 = 1193046 * (HIDWORD(fulla) % 3600);
  ((void (*)(void))loc_8F0AC)();
  fullb = time_Time_abs(ne);
  result.fDate = v22;
  result.fTime = (int)(v20 - 60 * (v18 + v19 + v3 / 60)) / 2
               + 32 * ((int)(v17 - 3600 * (v15 + v16 + v4 / 3600)) / 60)
               + ((unsigned __int16)((int)runtime_uint64mod(fullb, 86400u) / 3600) << 11);
  return result;
}
