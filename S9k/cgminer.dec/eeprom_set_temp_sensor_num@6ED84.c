bool __cdecl eeprom_set_temp_sensor_num(uint8_t chain, uint8_t num)
{
  if ( !is_eeprom_chain_load_succeeded(chain) )
  {
    return 0;
  }

  array_write_one_byte(123u, num, chain);
  return array_update_crc(chain);
}
