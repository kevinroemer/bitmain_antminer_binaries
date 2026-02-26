void __cdecl convert_freq_array(uint8_t *chain_freq, uint16_t (*array)[9])
{
  int i; // [sp+8h] [bp+8h]
  int j; // [sp+Ch] [bp+Ch]

  for ( j = 0; j <= 11; ++j )
  {
    for ( i = 0; i <= 8; ++i )
    {
      chain_freq[i + 108 * j / 12] = (*array)[9 * j + i] + 56;
    }
  }
}
