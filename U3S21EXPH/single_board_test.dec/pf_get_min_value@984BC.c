int8_t __cdecl pf_get_min_value(int8_t *data, uint8_t data_length)
{
  int8_t min; // [sp+Eh] [bp+Eh]
  uint8_t i; // [sp+Fh] [bp+Fh]

  if ( !data || !data_length )
  {
    return -1;
  }

  min = *data;
  for ( i = 0; i < (unsigned int)data_length; ++i )
  {
    if ( min > data[i] )
    {
      min = data[i];
    }
  }

  return min;
}
