// time.Until
__int64 __gostk time_Until(time_Time t)
{
  int v1; // r10
  int v2; // r1
  int64 v3; // r2
  __int64 v4; // r4
  bool v5; // zf
  bool v6; // nf
  int v7; // r0
  time_Time v8[2]; // [sp+4h] [bp-44h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  if ( (t.wall & -9223372036854775808LL) != 0LL )
  {
    v3 = runtime_nanotime() - time_startNano;
    v4 = t.ext - v3;
    v5 = (unsigned __int64)(t.ext - v3) >> 32 == 0;
    v6 = (((unsigned __int64)(t.ext - v3) >> 32) & 2147483648) != 0LL;
    if ( (((unsigned __int64)(t.ext - v3) >> 32) & 2147483648) != 0LL )
    {
      if ( (unsigned int)v3 < LODWORD(t.ext) && HIDWORD(t.ext) == HIDWORD(v3) || SHIDWORD(t.ext) > SHIDWORD(v3) )
      {
        return 9223372036854775807LL;
      }

      v5 = HIDWORD(v4) == 0;
      v6 = v4 < 0;
    }

    if ( (LODWORD(t.ext) != (_DWORD)v3 && v5 || !v6 && !v5)
      && ((unsigned int)v3 > LODWORD(t.ext) && HIDWORD(t.ext) == HIDWORD(v3) || SHIDWORD(t.ext) < SHIDWORD(v3)) )
    {
      return -9223372036854775808LL;
    }

    return v4;
  }

  v8[0] = time_Now();
  v7 = ((int (*)(void))loc_8F0AC)();
  ((void (__fastcall *)(int, time_Time *, time_Time *))loc_8F0AC)(v7, &t, v8);
  ((void (*)(void))loc_8F0AC)();
  return time_Time_Sub(v8[0], v8[1]);
}
