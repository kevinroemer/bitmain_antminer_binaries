uint64_t __fastcall share_ndiff(const work *work)
{
  double v1; // d8

  if ( !work )
  {
    return 0;
  }

  v1 = (double)*(unsigned __int64 *)&work->hash[24] * 6.27710174e57
     + (double)*(unsigned __int64 *)&work->hash[16] * 3.40282367e38
     + (double)*(unsigned __int64 *)&work->hash[8] * 1.84467441e19
     + (double)*(unsigned __int64 *)work->hash;
  if ( v1 == 0.0 )
  {
    return 0;
  }
  else
  {
    return (unsigned __int64)(2.69595353e67 / v1);
  }
}
