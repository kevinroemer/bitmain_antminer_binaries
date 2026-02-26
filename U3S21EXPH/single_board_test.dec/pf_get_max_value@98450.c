int8_t __cdecl pf_get_max_value(int8_t *data, uint8_t data_length)
{
  int8_t max; // [sp+Eh] [bp+Eh]
  uint8_t i; // [sp+Fh] [bp+Fh]

  if ( !data || !data_length )
  {
    return -1;
  }

  max = *data;
  for ( i = 0; i < (unsigned int)data_length; ++i )
  {
    if ( max < data[i] )
    {
      max = data[i];
    }
  }

  return max;
}
