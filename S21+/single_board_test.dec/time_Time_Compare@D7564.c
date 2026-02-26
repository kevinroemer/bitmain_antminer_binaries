// time.Time.Compare
int __gostk time_Time_Compare(time_Time t, time_Time u)
{
  unsigned __int64 ext; // kr10_8
  unsigned __int64 v3; // kr20_8

  if ( (HIDWORD(t.wall) & HIDWORD(u.wall)) >= 0 )
  {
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

    if ( HIDWORD(ext) == HIDWORD(v3) && (_DWORD)ext == (_DWORD)v3 )
    {
      ext = t.wall & 0x3FFFFFFF;
      v3 = u.wall & 0x3FFFFFFF;
    }
  }
  else
  {
    ext = t.ext;
    v3 = u.ext;
  }

  if ( (unsigned int)ext < (unsigned int)v3 && HIDWORD(ext) == HIDWORD(v3) || SHIDWORD(ext) < SHIDWORD(v3) )
  {
    return -1;
  }
  else
  {
    return (unsigned int)ext > (unsigned int)v3 && HIDWORD(ext) == HIDWORD(v3) || SHIDWORD(ext) > SHIDWORD(v3);
  }
}
