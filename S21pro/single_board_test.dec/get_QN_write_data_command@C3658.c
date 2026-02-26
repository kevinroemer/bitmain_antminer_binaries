uint32_t get_QN_write_data_command()
{
  uint32_t val[2]; // [sp+4h] [bp-8h] BYREF

  fpga_read(18u, val);
  return val[0];
}
