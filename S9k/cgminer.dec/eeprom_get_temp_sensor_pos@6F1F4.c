bool __cdecl eeprom_get_temp_sensor_pos(uint8_t chain, uint8_t *buf, uint32_t *len)
{
  if ( !is_eeprom_chain_load_succeeded(chain) )
  {
    return 0;
  }

  if ( !is_eeprom_read_buf_valid(buf) )
  {
    return 0;
  }

  return eeprom_get_temp_sensor_pos(chain, buf, len);
}
