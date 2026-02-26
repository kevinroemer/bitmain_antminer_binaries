void __fastcall set_job_start_address(uint32_t value)
{
  uint32_t tmp[2]; // [sp+4h] [bp-8h] BYREF

  fpga_write(41u, value);
  fpga_read(41u, tmp);
}
