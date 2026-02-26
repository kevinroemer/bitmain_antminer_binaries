uint32_t get_hash_counting_number()
{
  uint32_t value[2]; // [sp+4h] [bp-8h] BYREF

  fpga_read(22u, value);
  return value[0];
}
