int __cdecl pf_get_max_value(int8_t *data, int data_length)
{
  int8_t max; // [sp+Eh] [bp+Eh]
  uint8_t i; // [sp+Fh] [bp+Fh]

  if ( !data || !data_length )
  {
    return 255;
  }

  max = 0;
  for ( i = 0; i < data_length; ++i )
  {
    if ( max < data[i] && data[i] != -1 )
    {
      max = data[i];
    }
  }

  return max;
}
