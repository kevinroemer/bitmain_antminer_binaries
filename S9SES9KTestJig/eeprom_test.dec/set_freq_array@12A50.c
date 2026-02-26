bool __cdecl set_freq_array(int flag, uint16_t (*freq_data)[9], int freq)
{
  int j_0; // [sp+14h] [bp+14h]
  int i; // [sp+18h] [bp+18h]
  int j; // [sp+1Ch] [bp+1Ch]

  if ( (unsigned int)flag > 12 )
  {
    return 0;
  }

  if ( flag )
  {
    for ( j_0 = 0; j_0 <= 8; ++j_0 )
    {
      (*freq_data)[9 * flag - 9 + j_0] = freq;
    }
  }
  else
  {
    for ( j = 0; j <= 11; ++j )
    {
      for ( i = 0; i <= 8; ++i )
      {
        (*freq_data)[9 * j + i] = freq;
      }
    }
  }

  return 1;
}
