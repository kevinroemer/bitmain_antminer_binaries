int32_t set_dhash_normal_block()
{
  uint32_t v1; // [sp+4h] [bp-4h] BYREF

  v1 = 0;
  fpga_read(35u, &v1);
  fpga_write(35u, v1 & 0xFFFFFF7F);
  return 0;
}
