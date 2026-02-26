void __fastcall set_merkle_bin_number(uint32_t value)
{
  uint32_t tmp[2]; // [sp+4h] [bp-8h] BYREF

  fpga_write(40u, (unsigned __int16)value);
  fpga_read(40u, tmp);
}
