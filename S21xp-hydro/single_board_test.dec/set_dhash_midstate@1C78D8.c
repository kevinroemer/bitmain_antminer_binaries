int32_t __fastcall set_dhash_midstate(uint32_t num)
{
  char v1; // r4
  uint32_t v3; // [sp+4h] [bp-8h] BYREF

  v1 = num;
  v3 = 0;
  fpga_read(35u, &v3);
  fpga_write(35u, v3 & 0xFFFFE0FF | ((v1 & 0x1F) << 8));
  return 0;
}
