void __cdecl set_bt8d_control(unsigned int value)
{
  FILE *pFile; // [sp+14h] [bp-8h]

  axi_fpga_addr[15] = value;
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: set_bt8d_control is 0x%x\n", "zynq.c", 343, "set_bt8d_control", value);
    }

    fclose(pFile);
  }

  get_bt8d_control();
}
