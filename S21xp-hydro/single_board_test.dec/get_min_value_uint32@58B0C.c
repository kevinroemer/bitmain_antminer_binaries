uint32_t __cdecl get_min_value_uint32(uint32_t *data, uint8_t data_length)
{
  uint8_t i; // [sp+Bh] [bp+Bh]
  uint32_t min; // [sp+Ch] [bp+Ch]

  min = -1;
  for ( i = 0; i < (unsigned int)data_length; ++i )
  {
    if ( data[i] < min )
    {
      min = data[i];
    }
  }

  return min;
}
