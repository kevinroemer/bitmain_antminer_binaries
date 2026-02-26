bool __cdecl eeprom_get_freq(uint8_t chain, uint32_t *buf, uint8_t mode)
{
  unsigned __int8 v3; // r3
  int i; // [sp+14h] [bp+14h]

  if ( mode == 1 )
  {
    v3 = -120;
  }
  else
  {
    v3 = 2;
  }

  for ( i = 0; i <= 59; ++i )
  {
    buf[i] = 5 * eeprom_info[chain][i + v3];
  }

  return 1;
}
