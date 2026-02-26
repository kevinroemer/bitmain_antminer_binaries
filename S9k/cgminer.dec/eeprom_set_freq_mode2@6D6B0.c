bool __cdecl eeprom_set_freq_mode2(uint8_t chain, uint32_t *buf)
{
  if ( !is_eeprom_chain_load_succeeded(chain) )
  {
    return 0;
  }

  if ( !is_eeprom_write_buf_valid((uint8_t *)buf) )
  {
    return 0;
  }

  return eeprom_set_freq(chain, buf, 1u);
}
