// time.Time.AddDate
time_Time __gostk time_Time_AddDate(time_Time t, int years, int months, int days)
{
  int v4; // r10
  int v5; // r1
  int v6; // r3
  time_Location *loc; // r7
  int v8; // r0
  time_Time v9; // [sp+4h] [bp-54h]
  time_Time v10; // [sp+4h] [bp-54h]
  _BYTE full[20]; // [sp+18h] [bp-40h]
  int year; // [sp+38h] [bp-20h]
  int month; // [sp+3Ch] [bp-1Ch]
  _BYTE v14[16]; // [sp+44h] [bp-14h] BYREF
  time_Location *v15; // [sp+54h] [bp-4h]
  time_Time result; // [sp+7Ch] [bp+24h] BYREF

  v5 = *(_DWORD *)(v4 + 8);
  ((void (__fastcall *)(_DWORD, time_Time *))loc_8ECBC)(0, &result);
  ((void (*)(void))loc_8F0AC)();
  *(retval_D8DDC *)&full[4] = time_Time_date(v9, 1);
  year = *(_DWORD *)&full[4];
  month = *(_DWORD *)&full[8];
  ((void (*)(void))loc_8F0AC)();
  *(retval_D7BB4 *)full = time_Time_Clock(v10);
  ((void (*)(void))loc_8F0AC)();
  loc = v15;
  if ( !v15 )
  {
    loc = time_UTC;
  }

  time_Date(
    years + year,
    month + months,
    *(_DWORD *)&full[12] + days,
    v6,
    *(int *)&full[4],
    *(int *)&full[8],
    t.wall & 0x3FFFFFFF,
    loc);
  v8 = ((int (*)(void))loc_8F0AC)();
  ((void (__fastcall *)(int, _BYTE *, time_Time *))loc_8F0AC)(v8, v14, &result);
  return result;
}
