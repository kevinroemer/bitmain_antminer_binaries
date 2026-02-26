void __cdecl set_time_out_control(unsigned int value)
{
  FILE *pFile; // [sp+14h] [bp-8h]

  axi_fpga_addr[34] = value;
  if ( log_level > 4 )
  {
    print_crt_time_to_file(log_file, 4u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: set TIME_OUT_CONTROL is 0x%x\n", "zynq.c", 328, "set_time_out_control", value);
    }

    fclose(pFile);
  }

  get_time_out_control();
}
