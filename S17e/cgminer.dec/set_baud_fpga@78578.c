void __cdecl set_baud_fpga(int baud)
{
  unsigned int fpga_bt8d; // [sp+1Ch] [bp-10h]
  FILE *pFile; // [sp+20h] [bp-Ch]
  int fpga_divider; // [sp+24h] [bp-8h]

  fpga_divider = get_bt8d_fpga_divider(baud);
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(
        pFile,
        "%s:%d:%s: set fpga_baud = %d, fpga_divider = %d\n",
        "chip1391.c",
        260,
        "set_baud_fpga",
        baud,
        fpga_divider);
    }

    fclose(pFile);
  }

  fpga_bt8d = get_bt8d_control();
  BYTE2(fpga_bt8d) = BYTE2(fpga_bt8d) & 0xC0 | fpga_divider & 0x3F;
  set_bt8d_control(fpga_bt8d);
}
