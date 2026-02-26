// time.Time.Before
bool __gostk time_Time_Before(time_Time t, time_Time u)
{
  int ext_high; // r0
  unsigned int ext; // r3
  int64 v4; // kr10_8
  bool v5; // nf
  bool v6; // vf
  bool v7; // r0

  if ( (HIDWORD(t.wall) & HIDWORD(u.wall)) < 0 )
  {
    return HIDWORD(u.ext) == HIDWORD(t.ext) && LODWORD(u.ext) > LODWORD(t.ext) || SHIDWORD(u.ext) > SHIDWORD(t.ext);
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
    v4 = u.ext;
  }
  else
  {
    v4 = __PAIR64__(
           (unsigned int)((__int64)u.wall >> 31) >> 31,
           (LODWORD(u.wall) >> 30) & 1 | (2 * ((__int64)u.wall >> 31)))
       + 59453308800LL;
  }

  v6 = __OFSUB__(HIDWORD(v4), ext_high);
  v5 = HIDWORD(v4) - ext_high < 0;
  v7 = HIDWORD(v4) == ext_high;
  return (unsigned int)v4 > ext && v7
      || !(v5 ^ v6 | v7)
      || v7 && (_DWORD)v4 == ext && (u.wall & 0x3FFFFFFF) > (t.wall & 0x3FFFFFFF);
}
