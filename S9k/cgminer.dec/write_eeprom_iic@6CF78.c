uint8_t __cdecl write_eeprom_iic(uint8_t chain, uint8_t reg_addr, uint8_t data)
{
  return zynq_set_iic(chain & 7 | 0x50, 0, 0, 1, reg_addr, data);
}
