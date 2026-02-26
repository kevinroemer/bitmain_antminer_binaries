int getHighestVoltage()
{
  int v1; // [sp+0h] [bp+0h]
  int i; // [sp+4h] [bp+4h]

  v1 = 0;
  for ( i = 0; i <= 15; ++i )
  {
    if ( *((_DWORD *)&cgpu + i + 640568) )
    {
      if ( chain_vol_value[i] > v1 )
      {
        v1 = chain_vol_value[i];
      }
    }
  }

  return v1;
}
