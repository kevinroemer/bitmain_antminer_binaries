void disable_dhash_chip_work()
{
  uint32_t val; // [sp+0h] [bp-8h] BYREF
  uint32_t v1; // [sp+4h] [bp-4h] BYREF

  val = 0;
  fpga_read(27u, &val);
  val &= ~0x400000u;
  fpga_write(27u, val);
  v1 = 0;
  fpga_read(35u, &v1);
  fpga_write(35u, v1 & 0xFFFFFFBF);
}
