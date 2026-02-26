uint8_t __cdecl read_eeprom_iic(uint8_t chain, uint8_t reg_addr)
{
  return zynq_set_iic(chain & 7 | 0x50, 0, 1, 1, reg_addr, 0);
}
