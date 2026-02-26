uint32_t get_block_header_version()
{
  uint32_t val[2]; // [sp+4h] [bp-8h] BYREF

  fpga_read(46u, val);
  return val[0];
}
