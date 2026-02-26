uint32_t get_target_bits()
{
  uint32_t val[2]; // [sp+4h] [bp-8h] BYREF

  fpga_read(48u, val);
  return val[0];
}
