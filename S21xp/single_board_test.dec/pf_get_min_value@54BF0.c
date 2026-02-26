int __cdecl pf_get_min_value(int8_t *data, int data_length)
{
  int8_t min; // [sp+Eh] [bp+Eh]
  uint8_t i; // [sp+Fh] [bp+Fh]

  if ( !data || !data_length )
  {
    return 255;
  }

  min = 127;
  for ( i = 0; i < data_length; ++i )
  {
    if ( min > data[i] )
    {
      if ( data[i] )
      {
        if ( data[i] != -1 )
        {
          min = data[i];
        }
      }
    }
  }

  return min;
}
