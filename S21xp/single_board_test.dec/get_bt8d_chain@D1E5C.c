int32_t __fastcall get_bt8d_chain(uint32_t chain)
{
  uint32_t v3; // [sp+4h] [bp-4h] BYREF

  v3 = 0;
  fpga_read(15u, &v3);
  switch ( chain )
  {
    case 0u:
      return get_bt8d_fpga_baud(v3 & 0x3F);

    case 1u:
      return get_bt8d_fpga_baud((v3 >> 8) & 0x3F);

    case 2u:
      return get_bt8d_fpga_baud(HIWORD(v3) & 0x3F);

    case 3u:
      return get_bt8d_fpga_baud(HIBYTE(v3) & 0x3F);
  }

  return -1;
}
