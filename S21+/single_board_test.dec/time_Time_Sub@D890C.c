// time.Time.Sub
// local variable allocation has failed, the output may be wrong!
__int64 __gostk time_Time_Sub(time_Time t, time_Time u)
{
  int v2; // r10
  int v3; // r1
  __int64 v4; // r4
  bool v5; // zf
  bool v6; // nf
  unsigned int ext_high; // r0
  unsigned int ext; // r5
  unsigned int v9; // r7
  int v10; // r4
  unsigned int v11; // r3
  int v12; // r0
  int v13; // r0
  int v14; // r0
  time_Time v15; // [sp+4h] [bp-50h] BYREF
  _BYTE d[28]; // [sp+18h] [bp-3Ch] BYREF
  unsigned int v17; // [sp+34h] [bp-20h]
  __int64 d_low4; // [sp+38h] [bp-1Ch] OVERLAPPED
  _BYTE v19[20]; // [sp+40h] [bp-14h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  if ( (HIDWORD(t.wall) & HIDWORD(u.wall)) < 0 )
  {
    v4 = t.ext - u.ext;
    v5 = (unsigned __int64)(t.ext - u.ext) >> 32 == 0;
    v6 = (((unsigned __int64)(t.ext - u.ext) >> 32) & 2147483648) != 0LL;
    if ( (((unsigned __int64)(t.ext - u.ext) >> 32) & 2147483648) != 0LL )
    {
      if ( LODWORD(u.ext) < LODWORD(t.ext) && HIDWORD(u.ext) == HIDWORD(t.ext) || SHIDWORD(u.ext) < SHIDWORD(t.ext) )
      {
        return 9223372036854775807LL;
      }

      v5 = HIDWORD(v4) == 0;
      v6 = v4 < 0;
    }

    if ( (LODWORD(t.ext) != LODWORD(u.ext) && v5 || !v6 && !v5)
      && (LODWORD(u.ext) > LODWORD(t.ext) && HIDWORD(u.ext) == HIDWORD(t.ext) || SHIDWORD(u.ext) > SHIDWORD(t.ext)) )
    {
      return -9223372036854775808LL;
    }

    return v4;
  }

  if ( (t.wall & -9223372036854775808LL) == 0LL )
  {
    ext_high = HIDWORD(t.ext);
    ext = t.ext;
  }
  else
  {
    ext_high = (__PAIR64__(
                  (unsigned int)((__int64)t.wall >> 31) >> 31,
                  (LODWORD(t.wall) >> 30) & 1 | (2 * ((__int64)t.wall >> 31)))
              + 59453308800LL) >> 32;
    ext = ((LODWORD(t.wall) >> 30) & 1 | (2 * ((__int64)t.wall >> 31))) - 676233344;
  }

  if ( (u.wall & -9223372036854775808LL) == 0LL )
  {
    v9 = u.ext;
  }
  else
  {
    v9 = ((LODWORD(u.wall) >> 30) & 1 | (2 * ((__int64)u.wall >> 31))) - 676233344;
  }

  v17 = ext_high;
  v10 = (t.wall & 0x3FFFFFFF) - (u.wall & 0x3FFFFFFF);
  ((void (*)(void))loc_8F0AC)();
  d_low4 = 1000000000 * (__PAIR64__(v17, ext) - __PAIR64__(v11, v9)) + v10;
  *(time_Time *)&d[8] = time_Time_Add(v15, d_low4);
  v12 = ((int (*)(void))loc_8F0AC)();
  v13 = ((int (__fastcall *)(int, _BYTE *, time_Time *))loc_8F0AC)(v12, v19, &v15);
  ((void (__fastcall *)(int, time_Time *, _BYTE *))loc_8F0AC)(v13, &t, d);
  d[20] = time_Time_Equal(v15, *(time_Time *)d);
  if ( d[20] )
  {
    return d_low4;
  }

  v14 = ((int (*)(void))loc_8F0AC)();
  ((void (__fastcall *)(int, time_Time *, _BYTE *))loc_8F0AC)(v14, &u, d);
  d[20] = time_Time_Before(v15, *(time_Time *)d);
  if ( d[20] )
  {
    return -9223372036854775808LL;
  }
  else
  {
    return 9223372036854775807LL;
  }
}
