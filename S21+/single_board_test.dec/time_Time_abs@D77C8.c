// time.Time.abs
uint64 __gostk time_Time_abs(time_Time t)
{
  int v1; // r10
  __int64 v2; // r0
  bool v3; // zf
  unsigned int ext; // r2
  int64 v5; // kr30_8
  int v6; // r5
  __int64 v7; // kr38_8
  retval_DA6CC v8; // [sp+10h] [bp-2Ch]

  HIDWORD(v2) = *(_DWORD *)(v1 + 8);
  LODWORD(v2) = t.loc;
  v3 = t.loc == nullptr;
  if ( t.loc )
  {
    if ( t.loc != &time_localLoc )
    {
      goto LABEL_x7834;
    }

    v3 = t.loc == nullptr;
  }

  if ( v3 )
  {
    LODWORD(v2) = &time_utcLoc;
  }

  else if ( t.loc == &time_localLoc )
  {
    sync__ptr_Once_Do(&time_localOnce, (func)&off_3232F0);
    LODWORD(v2) = t.loc;
  }

LABEL_x7834:
  if ( (t.wall & -9223372036854775808LL) == 0LL )
  {
    HIDWORD(v2) = HIDWORD(t.ext);
    ext = t.ext;
  }
  else
  {
    HIDWORD(v2) = (__PAIR64__(
                     (unsigned int)((__int64)t.wall >> 31) >> 31,
                     (LODWORD(t.wall) >> 30) & 1 | (2 * ((__int64)t.wall >> 31)))
                 + 59453308800LL) >> 32;
    ext = ((LODWORD(t.wall) >> 30) & 1 | (2 * ((__int64)t.wall >> 31))) - 676233344;
  }

  v5 = __PAIR64__(HIDWORD(v2), ext) - 62135596800LL;
  if ( (time_Location *)v2 == &time_utcLoc )
  {
    v7 = __PAIR64__(HIDWORD(v2), ext) - 62135596800LL;
  }
  else
  {
    v6 = *(_DWORD *)(v2 + 56);
    if ( v6
      && ((unsigned int)v5 >= *(_DWORD *)(v2 + 40) && *(_DWORD *)(v2 + 44) == HIDWORD(v5)
       || *(_DWORD *)(v2 + 44) < SHIDWORD(v5))
      && ((unsigned int)v5 < *(_DWORD *)(v2 + 48) && *(_DWORD *)(v2 + 52) == HIDWORD(v5)
       || *(_DWORD *)(v2 + 52) > SHIDWORD(v5)) )
    {
      LODWORD(v2) = *(_DWORD *)(v6 + 8);
      v7 = v2 + __PAIR64__((int)v2 >> 31, ext) - 62135596800LL;
    }
    else
    {
      v8 = time__ptr_Location_lookup((time_Location *)v2, v5);
      v7 = v8.offset + *(_QWORD *)&v8.isDST - 62135596800LL;
    }
  }

  return v7 + 9223372028715321600LL;
}
