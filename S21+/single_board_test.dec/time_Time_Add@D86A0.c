// time.Time.Add
time_Time __gostk time_Time_Add(time_Time t, __int64 d)
{
  int v2; // r10
  int v3; // r1
  int v4; // r2
  int64 v5; // kr18_8
  __int64 v6; // kr20_8
  bool v7; // zf
  bool v8; // nf
  bool v9; // zf
  int64 v10; // [sp+14h] [bp-14h]
  int v11; // [sp+24h] [bp-4h]
  time_Time result; // [sp+48h] [bp+20h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  ((void (__fastcall *)(_DWORD, time_Time *))loc_8ECBC)(0, &result);
  v10 = runtime_int64div(d, 1000000000);
  v11 = t.wall & 0x3FFFFFFF;
  v4 = v11 + runtime_int64mod(d, 1000000000);
  if ( v4 < 1000000000 )
  {
    if ( v4 >= 0 )
    {
      v5 = v10;
    }
    else
    {
      v4 += 1000000000;
      v5 = v10 - 1;
    }
  }
  else
  {
    v4 -= 1000000000;
    v5 = v10 + 1;
  }

  LODWORD(t.wall) = t.wall & 0xC0000000 | v4;
  HIDWORD(t.wall) |= v4 >> 31;
  time__ptr_Time_addSec(&t, v5);
  if ( (t.wall & -9223372036854775808LL) != 0LL )
  {
    v6 = d + t.ext;
    v7 = HIDWORD(d) == 0;
    v8 = d < 0;
    if ( d < 0 )
    {
      if ( SHIDWORD(t.ext) < SHIDWORD(v6) || (unsigned int)v6 > LODWORD(t.ext) && HIDWORD(t.ext) == HIDWORD(v6) )
      {
        v9 = (t.wall & -9223372036854775808LL) == 0LL;

LABEL_x888C:
        if ( !v9 )
        {
          t.ext = __PAIR64__(
                    (unsigned int)((__int64)t.wall >> 31) >> 31,
                    (LODWORD(t.wall) >> 30) & 1 | (2 * ((__int64)t.wall >> 31)))
                + 59453308800LL;
          t.wall = t.wall & 0x3FFFFFFF;
        }

        goto LABEL_x88E0;
      }

      v7 = HIDWORD(d) == 0;
      v8 = d < 0;
    }

    if ( (v8 || v7) && ((_DWORD)d == 0 || !v7)
      || ((unsigned int)v6 >= LODWORD(t.ext) || HIDWORD(t.ext) != HIDWORD(v6)) && SHIDWORD(t.ext) <= SHIDWORD(v6) )
    {
      t.ext += d;
      goto LABEL_x88E0;
    }

    v9 = (t.wall & -9223372036854775808LL) == 0LL;
    goto LABEL_x888C;
  }

LABEL_x88E0:
  ((void (*)(void))loc_8F0AC)();
  return result;
}
