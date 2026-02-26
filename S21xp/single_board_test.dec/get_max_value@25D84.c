int8_t __cdecl get_max_value(int8_t *data, uint8_t data_length)
{
  uint8_t i; // [sp+Eh] [bp+Eh]
  int8_t max; // [sp+Fh] [bp+Fh]

  max = -128;
  for ( i = 0; i < (unsigned int)data_length; ++i )
  {
    if ( max < data[i] && data[i] != -1 )
    {
      if ( data[i] )
      {
        max = data[i];
      }
    }
  }

  return max;
}
