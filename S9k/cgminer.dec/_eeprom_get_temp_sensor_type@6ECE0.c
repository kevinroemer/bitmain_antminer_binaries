bool __cdecl eeprom_get_temp_sensor_type(uint8_t chain, TEMP_SENSOR_TYPE *type)
{
  *type = array_read_one_byte(121u, chain);
  return 1;
}
