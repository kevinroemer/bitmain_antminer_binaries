uint64_t __cdecl share_ndiff(const work *work)
{
  double v1; // d0
  uint64_t ret; // [sp+18h] [bp+18h]

  ret = 0;
  if ( work )
  {
    le256todouble(work->hash);
    if ( v1 == 0.0 )
    {
      return 0;
    }
    else
    {
      return (unsigned __int64)(2.69595353e67 / v1);
    }
  }

  return ret;
}
