bool __cdecl eeprom_set_temp_sensor_type(uint8_t chain, TEMP_SENSOR_TYPE type)
{
  uint8_t typea; // [sp+0h] [bp+0h]

  typea = type;
  if ( !is_eeprom_chain_load_succeeded(chain) )
  {
    return 0;
  }

  array_write_one_byte(121u, typea, chain);
  return array_update_crc(chain);
}
