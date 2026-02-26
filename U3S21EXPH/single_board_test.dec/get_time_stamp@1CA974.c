uint32_t get_time_stamp()
{
  uint32_t val[2]; // [sp+4h] [bp-8h] BYREF

  fpga_read(47u, val);
  return val[0];
}
