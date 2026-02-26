unsigned __int8 __fastcall is_work_fifo_ready(uint32_t chain)
{
  char v1; // r4
  uint32_t val; // [sp+4h] [bp-4h] BYREF

  v1 = chain;
  fpga_read(3u, &val);
  return (1 << v1) & val;
}
