uint32_t get_nonce_fifo_interrupt()
{
  uint32_t val[2]; // [sp+4h] [bp-8h] BYREF

  fpga_read(7u, val);
  return val[0];
}
