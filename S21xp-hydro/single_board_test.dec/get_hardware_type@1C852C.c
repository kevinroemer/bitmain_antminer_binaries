uint32_t get_hardware_type()
{
  uint32_t val; // [sp+4h] [bp-8h] BYREF

  val = 0;
  fpga_read(0, &val);
  return val >> 31;
}
