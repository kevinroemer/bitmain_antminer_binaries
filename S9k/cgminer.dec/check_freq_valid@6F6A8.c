bool __cdecl check_freq_valid(uint32_t *freq_buf, uint32_t len, uint32_t valid_max_freq)
{
  uint32_t i; // [sp+14h] [bp+14h]

  for ( i = 0; len > i; ++i )
  {
    if ( freq_buf[i] > valid_max_freq + 1 )
    {
      return 0;
    }
  }

  return 1;
}
