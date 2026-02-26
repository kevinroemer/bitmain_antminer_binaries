int32_t __fastcall set_bt8d_chain(uint32_t chain, uint32_t baud)
{
  char bt8d_fpga_divider; // r5
  uint32_t v4; // r1
  uint32_t v6; // [sp+4h] [bp-8h] BYREF

  v6 = 0;
  bt8d_fpga_divider = get_bt8d_fpga_divider(baud);
  fpga_read(15u, &v6);
  v4 = v6;
  if ( chain )
  {
    switch ( chain )
    {
      case 1u:
        v4 = v6 & 0xFFFFC0FF | ((bt8d_fpga_divider & 0x3F) << 8);
        break;

      case 2u:
        v4 = v6 & 0xFFC0FFFF | ((bt8d_fpga_divider & 0x3F) << 16);
        break;

      case 3u:
        v4 = v6 & 0xC0FFFFFF | ((bt8d_fpga_divider & 0x3F) << 24);
        break;
    }
  }
  else
  {
    v4 = v6 & 0xFFFFFFC0 | bt8d_fpga_divider & 0x3F;
  }

  fpga_write(15u, v4);
  return 0;
}
