void __fastcall set_work_nonce2(uint32_t *value)
{
  uint32_t tmp; // [sp+4h] [bp-4h] BYREF

  fpga_write(37u, *value);
  fpga_write(38u, value[1]);
  fpga_read(37u, &tmp);
  fpga_read(38u, &tmp);
}
