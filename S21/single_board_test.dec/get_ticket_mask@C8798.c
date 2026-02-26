uint32_t get_ticket_mask()
{
  uint32_t val[2]; // [sp+4h] [bp-8h] BYREF

  fpga_read(21u, val);
  return val[0];
}
