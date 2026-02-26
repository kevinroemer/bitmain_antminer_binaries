int32_t enable_sync_header()
{
  uint32_t val; // [sp+4h] [bp-4h] BYREF

  val = 0;
  fpga_read(0, &val);
  fpga_write(0, val | 0x40000000);
  return 0;
}
