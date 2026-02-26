bool __cdecl array_update_crc(uint8_t chain)
{
  uint16_t crc; // [sp+Ah] [bp+Ah] BYREF
  uint8_t *dram_buf; // [sp+Ch] [bp+Ch]

  dram_buf = eeprom_info[chain];
  crc = CRC16(dram_buf, 254u);
  array_write_bytes(254u, (uint8_t *)&crc, chain, 2u);
  return 1;
}
