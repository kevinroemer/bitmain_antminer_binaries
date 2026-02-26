// time.Time.Truncate
time_Time __gostk time_Time_Truncate(time_Time t, __int64 d)
{
  int v2; // r10
  int v3; // r1
  unsigned int v4; // r3
  unsigned int v5; // r3
  int v6; // r0
  time_Time v7; // [sp+4h] [bp-48h]
  time_Time v8; // [sp+4h] [bp-48h]
  __int64 r; // [sp+34h] [bp-18h] BYREF
  time_Time result; // [sp+6Ch] [bp+20h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  ((void (__fastcall *)(_DWORD, time_Time *))loc_8ECBC)(0, &result);
  if ( d < 0 || HIDWORD(d) == 0 && (_DWORD)d == 0 )
  {
    ((void (*)(void))loc_8F0AC)();
  }
  else
  {
    ((void (*)(void))loc_8F0AC)();
    LODWORD(r) = HIDWORD(*(unsigned __int64 *)&time_div(v7, __SPAIR64__(v4, d)).qmod2);
    ((void (*)(void))loc_8F0AC)();
    time_Time_Add(v8, -__SPAIR64__(v5, r));
    v6 = ((int (*)(void))loc_8F0AC)();
    ((void (__fastcall *)(int, char *, time_Time *))loc_8F0AC)(v6, (char *)&r + 4, &result);
  }

  return result;
}
