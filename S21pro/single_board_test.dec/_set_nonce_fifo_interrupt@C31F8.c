void __fastcall set_nonce_fifo_interrupt(uint32_t value)
{
  uint32_t tmp[2]; // [sp+4h] [bp-8h] BYREF

  fpga_write(7u, value);
  fpga_read(7u, tmp);
}
