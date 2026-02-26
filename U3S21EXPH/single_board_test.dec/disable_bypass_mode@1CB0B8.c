int32_t disable_bypass_mode()
{
  uint32_t val; // [sp+4h] [bp-4h] BYREF

  val = 0;
  fpga_read(0, &val);
  fpga_write(0, val & 0xDFFFFFFF);
  return 0;
}
