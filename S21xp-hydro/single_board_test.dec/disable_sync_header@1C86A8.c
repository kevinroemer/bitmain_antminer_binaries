int32_t disable_sync_header()
{
  uint32_t val; // [sp+4h] [bp-4h] BYREF

  val = 0;
  fpga_read(0, &val);
  fpga_write(0, val & 0xBFFFFFFF);
  return 0;
}
