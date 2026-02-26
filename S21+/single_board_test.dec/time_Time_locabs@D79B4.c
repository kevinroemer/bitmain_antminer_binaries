// time.Time.locabs
retval_D79B4 __gostk time_Time_locabs(time_Time t)
{
  int v1; // r10
  int v2; // r1
  _ptr_time_Location loc; // r0
  bool v4; // zf
  int64 ext; // kr10_8
  int64 v6; // kr20_8
  _ptr_time_zone cacheZone; // r5
  uint8 *str; // r0
  __int32 len; // r3
  int offset; // r4
  __int64 v11; // kr28_8
  retval_DA6CC v12; // [sp+10h] [bp-2Ch]
  retval_D79B4 name; // [sp+54h] [bp+18h]

  v2 = *(_DWORD *)(v1 + 8);
  loc = t.loc;
  v4 = t.loc == nullptr;
  if ( t.loc )
  {
    if ( t.loc != &time_localLoc )
    {
      goto LABEL_xA20;
    }

    v4 = t.loc == nullptr;
  }

  if ( v4 )
  {
    loc = &time_utcLoc;
  }

  else if ( t.loc == &time_localLoc )
  {
    sync__ptr_Once_Do(&time_localOnce, (func)&off_3232F0);
    loc = t.loc;
  }

LABEL_xA20:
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

  v6 = ext - 62135596800LL;
  if ( loc == &time_utcLoc )
  {
    len = 3;
    offset = 0;
    str = (uint8 *)"UTC";
    v11 = ext - 62135596800LL;
  }
  else
  {
    cacheZone = loc->cacheZone;
    if ( cacheZone
      && ((unsigned int)v6 >= LODWORD(loc->cacheStart) && HIDWORD(loc->cacheStart) == HIDWORD(v6)
       || SHIDWORD(loc->cacheStart) < SHIDWORD(v6))
      && ((unsigned int)v6 < LODWORD(loc->cacheEnd) && HIDWORD(loc->cacheEnd) == HIDWORD(v6)
       || SHIDWORD(loc->cacheEnd) > SHIDWORD(v6)) )
    {
      str = cacheZone->name.str;
      len = cacheZone->name.len;
      offset = cacheZone->offset;
    }
    else
    {
      v12 = time__ptr_Location_lookup(loc, v6);
      str = v12.name.str;
      offset = v12.offset;
      len = v12.name.len;
      ext = *(_QWORD *)&v12.isDST;
    }

    v11 = offset + ext - 62135596800LL;
  }

  name.name.str = str;
  name.name.len = len;
  name.offset = offset;
  *(_QWORD *)(&name.offset + 1) = v11 + 9223372028715321600LL;
  return name;
}
