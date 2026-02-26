void __fastcall adjust_freq_table_all_chain(int a1)
{
  int i; // [sp+Ch] [bp+Ch]

  for ( i = 0; i <= 15; ++i )
  {
    if ( *((_DWORD *)&cgpu + i + 640568) )
    {
      adjust_freq_table(i, a1);
    }
  }
}
