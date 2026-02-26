unsigned __int64 __fastcall share_ndiff(unsigned __int64 *a1)
{
  double v1; // d7

  if ( !a1 )
  {
    return 0;
  }

  v1 = (double)a1[27] * 6.27710174e57 + (double)a1[26] * 3.40282367e38 + (double)a1[25] * 1.84467441e19 + (double)a1[24];
  if ( v1 == 0.0 )
  {
    return 0;
  }
  else
  {
    return (unsigned __int64)(2.69595353e67 / v1);
  }
}
