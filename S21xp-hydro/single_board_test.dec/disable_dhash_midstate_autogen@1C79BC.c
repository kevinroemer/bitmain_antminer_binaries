int32_t disable_dhash_midstate_autogen()
{
  uint32_t v1; // [sp+4h] [bp-4h] BYREF

  v1 = 0;
  fpga_read(35u, &v1);
  fpga_write(35u, v1 & 0xFFFFBFFF);
  return 0;
}
