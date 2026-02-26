int get_nonce_number_in_fifo()
{
  uint32_t val[2]; // [sp+4h] [bp-8h] BYREF

  fpga_read(6u, val);
  return val[0] & 0x7FFF;
}
