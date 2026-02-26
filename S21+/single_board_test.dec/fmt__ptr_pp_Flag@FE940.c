// fmt.(*pp).Flag
bool __gostk fmt__ptr_pp_Flag(fmt_pp_0 *p, int b)
{
  if ( b <= 35 )
  {
    if ( b == 32 )
    {
      return p->fmt.fmtFlags.space;
    }

    if ( b == 35 )
    {
      return p->fmt.fmtFlags.sharp || p->fmt.fmtFlags.sharpV;
    }

    return 0;
  }

  if ( b != 43 )
  {
    if ( b == 45 )
    {
      return p->fmt.fmtFlags.minus;
    }

    if ( b == 48 )
    {
      return p->fmt.fmtFlags.zero;
    }

    return 0;
  }

  return p->fmt.fmtFlags.plus || p->fmt.fmtFlags.plusV;
}
