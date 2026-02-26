void __cdecl set_baud_one_chain(int baud, int change_fpga_baud, const unsigned __int8 chain)
{
  uint32_t misc_reg; // [sp+24h] [bp-10h]
  FILE *pFile; // [sp+28h] [bp-Ch]
  int chip_divider; // [sp+2Ch] [bp-8h]

  if ( dev->chain_exist[chain] )
  {
    chip_divider = get_bt8d_chip_divider(baud);
    misc_reg = gBM1391_MISC_CONTROL_reg;
    BYTE1(misc_reg) = BYTE1(gBM1391_MISC_CONTROL_reg) & 0xE0 | chip_divider & 0x1F;
    HIBYTE(misc_reg) = HIBYTE(gBM1391_MISC_CONTROL_reg) & 0xF0 | (chip_divider >> 5) & 0xF;
    if ( baud > 3000000 )
    {
      set_baud_ext(chain);
      BYTE2(misc_reg) |= 1u;
    }

    gBM1391_MISC_CONTROL_reg = misc_reg;
    send_set_config_command(chain, 1u, 0, 24u, misc_reg);
    if ( change_fpga_baud )
    {
      cgsleep_us(50000);
      set_baud_fpga(baud);
      dev->baud = baud;
    }

    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(
          pFile,
          "%s:%d:%s: chain[%d]: chip baud = %d, chip_divider = %d\n",
          "chip1391.c",
          303,
          "set_baud_one_chain",
          chain,
          baud,
          chip_divider);
      }

      fclose(pFile);
    }
  }
}
