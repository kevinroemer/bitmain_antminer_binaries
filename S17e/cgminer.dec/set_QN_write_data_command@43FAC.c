void __cdecl set_QN_write_data_command(unsigned int value)
{
  FILE *pFile; // [sp+14h] [bp-8h]

  axi_fpga_addr[32] = value;
  if ( log_level > 4 )
  {
    print_crt_time_to_file(log_file, 4u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: set QN_WRITE_DATA_COMMAND is 0x%x\n", "zynq.c", 175, "set_QN_write_data_command", value);
    }

    fclose(pFile);
  }

  get_QN_write_data_command();
}
