int32_t flush_nonce3_buffer()
{
  uint32_t val[2]; // [sp+4h] [bp-8h] BYREF

  fpga_read(7u, val);
  fpga_write(7u, val[0] | 0x10000);
  fpga_read(7u, val);
  return 0;
}
