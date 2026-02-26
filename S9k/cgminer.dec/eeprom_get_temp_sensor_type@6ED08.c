bool __cdecl eeprom_get_temp_sensor_type(uint8_t chain, TEMP_SENSOR_TYPE *type)
{
  return is_eeprom_chain_load_succeeded(chain) && eeprom_get_temp_sensor_type(chain, type);
}
