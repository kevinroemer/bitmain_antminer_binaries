void __fastcall set_ticket_mask(uint32_t value)
{
  uint32_t tmp[2]; // [sp+4h] [bp-8h] BYREF

  fpga_write(21u, value);
  fpga_read(21u, tmp);
}
