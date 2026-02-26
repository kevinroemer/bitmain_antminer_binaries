uint32_t is_sync_header_enable()
{
  uint32_t v1; // [sp+4h] [bp-8h] BYREF

  v1 = 0;
  fpga_read(0, &v1);
  return (v1 >> 30) & 1;
}
