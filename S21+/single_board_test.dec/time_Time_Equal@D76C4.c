// time.Time.Equal
bool __gostk time_Time_Equal(time_Time t, time_Time u)
{
  int64 ext; // kr00_8
  int64 v3; // kr10_8

  if ( (HIDWORD(t.wall) & HIDWORD(u.wall)) < 0 )
  {
    return HIDWORD(u.ext) == HIDWORD(t.ext) && LODWORD(u.ext) == LODWORD(t.ext);
  }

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

  if ( (u.wall & -9223372036854775808LL) == 0LL )
  {
    v3 = u.ext;
  }
  else
  {
    v3 = __PAIR64__(
           (unsigned int)((__int64)u.wall >> 31) >> 31,
           (LODWORD(u.wall) >> 30) & 1 | (2 * ((__int64)u.wall >> 31)))
       + 59453308800LL;
  }

  return HIDWORD(v3) == HIDWORD(ext) && (_DWORD)v3 == (_DWORD)ext && (u.wall & 0x3FFFFFFF) == (t.wall & 0x3FFFFFFF);
}
