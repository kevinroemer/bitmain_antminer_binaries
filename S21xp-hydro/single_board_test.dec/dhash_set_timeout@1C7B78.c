void __fastcall dhash_set_timeout(uint32_t timeout)
{
  uint32_t v1; // r1
  uint32_t val[2]; // [sp+4h] [bp-8h] BYREF

  v1 = (uint32_t)&stru_1FFF4.st_size + 3;
  if ( (unsigned int)&stru_1FFF4.st_size + 3 >= timeout )
  {
    v1 = timeout;
  }

  fpga_write(20u, v1 | 0x80000000);
  fpga_read(20u, val);
}
