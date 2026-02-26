int __fastcall serch_ntc_table(int ntc)
{
  if ( ntc <= 10 )
  {
    return -30;
  }

  if ( ntc < 1528 )
  {
    return serch_ntc_table_0(ntc);
  }

  return 125;
}
