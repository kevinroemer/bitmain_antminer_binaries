int8_t __cdecl get_min_value(int8_t *data, uint8_t data_length)
{
  uint8_t i; // [sp+Eh] [bp+Eh]
  int8_t min; // [sp+Fh] [bp+Fh]

  min = 127;
  for ( i = 0; i < (unsigned int)data_length; ++i )
  {
    if ( min > data[i] && data[i] != -1 )
    {
      if ( data[i] )
      {
        min = data[i];
      }
    }
  }

  return min;
}
