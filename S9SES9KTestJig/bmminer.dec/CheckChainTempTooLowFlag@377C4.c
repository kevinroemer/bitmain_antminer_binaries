void CheckChainTempTooLowFlag()
{
  bool isSomeBoardNotTooLow; // [sp+3h] [bp+3h]
  int i; // [sp+4h] [bp+4h]
  int ia; // [sp+4h] [bp+4h]

  isSomeBoardNotTooLow = 0;
  for ( i = 0; i <= 15; ++i )
  {
    if ( dev->chain_exist[i] == 1 && !chain_temp_toolow[i] )
    {
      isSomeBoardNotTooLow = 1;
    }
  }

  if ( !isSomeBoardNotTooLow )
  {
    for ( ia = 0; ia <= 15; ++ia )
    {
      if ( dev->chain_exist[ia] == 1 )
      {
        chain_temp_toolow[ia] = 0;
      }
    }
  }
}
