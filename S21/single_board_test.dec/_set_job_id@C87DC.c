void __fastcall set_job_id(uint32_t value)
{
  uint32_t tmp[2]; // [sp+4h] [bp-8h] BYREF

  fpga_write(44u, value);
  fpga_read(44u, tmp);
}
