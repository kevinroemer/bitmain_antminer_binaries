uint32_t get_work_fifo_state()
{
  uint32_t val[2]; // [sp+4h] [bp-8h] BYREF

  fpga_read(3u, val);
  return val[0];
}
