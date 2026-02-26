bool __cdecl eeprom_get_voltage(uint8_t chain, double *voltage, uint8_t mode)
{
  uint8_t v3; // r3
  uint32_t vol; // [sp+Ch] [bp+Ch]

  if ( mode == 1 )
  {
    v3 = -121;
  }
  else
  {
    v3 = 1;
  }

  vol = array_read_one_byte(v3, chain);
  *voltage = ((double)(vol + 300) + (double)(vol + 300)) / 100.0;
  return 1;
}
