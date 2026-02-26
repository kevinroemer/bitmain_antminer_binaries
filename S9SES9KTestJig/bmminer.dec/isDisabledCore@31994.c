bool __cdecl isDisabledCore(int chainIndex, int chipIndex, int coreIndex)
{
  int i; // [sp+14h] [bp+14h]

  if ( disabledcore_pos_buf[chainIndex][0] == 44 && disabledcore_pos_buf[chainIndex][1] == 101 )
  {
    for ( i = 1; i <= 7; ++i )
    {
      if ( disabledcore_pos_buf[chainIndex][2 * i] == chipIndex
        && disabledcore_pos_buf[chainIndex][2 * i + 1] == coreIndex )
      {
        return 1;
      }
    }
  }

  return 0;
}
