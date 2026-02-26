uint32_t get_bt8d_control()
{
  uint32_t val; // [sp+4h] [bp-8h] BYREF

  val = 0;
  fpga_read(15u, &val);
  return val;
}
