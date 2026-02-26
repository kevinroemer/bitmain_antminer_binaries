bool __cdecl chainHasDisabledCore(int chainIndex)
{
  int j; // [sp+Ch] [bp+Ch]

  if ( disabledcore_pos_buf[chainIndex][0] == 44 && disabledcore_pos_buf[chainIndex][1] == 101 )
  {
    for ( j = 1; j <= 7; ++j )
    {
      if ( disabledcore_pos_buf[chainIndex][2 * j] <= 107u && disabledcore_pos_buf[chainIndex][2 * j + 1] <= 207u )
      {
        return 1;
      }
    }
  }

  return 0;
}
