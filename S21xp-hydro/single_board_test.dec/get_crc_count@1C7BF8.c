uint32_t get_crc_count()
{
  uint32_t val[2]; // [sp+4h] [bp-8h] BYREF

  fpga_read(33u, val);
  return LOWORD(val[0]);
}
