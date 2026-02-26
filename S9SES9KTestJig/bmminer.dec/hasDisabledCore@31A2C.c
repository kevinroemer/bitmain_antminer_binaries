int hasDisabledCore()
{
  int j; // [sp+0h] [bp+0h]
  int i; // [sp+4h] [bp+4h]

  for ( i = 0; i <= 15; ++i )
  {
    if ( disabledcore_pos_buf[i][0] == 44 && disabledcore_pos_buf[i][1] == 101 )
    {
      for ( j = 1; j <= 7; ++j )
      {
        if ( disabledcore_pos_buf[i][2 * j] <= 107u && disabledcore_pos_buf[i][2 * j + 1] <= 207u )
        {
          return 1;
        }
      }
    }
  }

  return 0;
}
