bool __cdecl eeprom_set_voltage(uint8_t chain, double voltage, uint8_t mode)
{
  uint8_t v3; // r1
  double v4; // d0
  float v5; // s15
  uint8_t v6; // r3
  uint8_t modea; // [sp+Eh] [bp+Eh]

  modea = v3;
  ((void (__fastcall *)(uint8_t))roundf)(chain);
  if ( modea == 1 )
  {
    v6 = -121;
  }
  else
  {
    v6 = 1;
  }

  v5 = v4 * 100.0;
  array_write_one_byte(v6, (unsigned int)(float)((float)(v5 / 2.0) - 300.0), chain);
  return array_update_crc(chain);
}
