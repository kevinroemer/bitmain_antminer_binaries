int32_t flush_nonce3_buffer()
{
  uint32_t val[2]; // [sp+4h] [bp-8h] BYREF

  fpga_read(7u, val);
  set_nonce_fifo_interrupt(val[0] | 0x10000);
  return 0;
}
