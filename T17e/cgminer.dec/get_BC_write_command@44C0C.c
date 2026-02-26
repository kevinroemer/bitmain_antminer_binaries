int get_BC_write_command()
{
  FILE *pFile; // [sp+8h] [bp-Ch]
  int ret; // [sp+Ch] [bp-8h]

  ret = axi_fpga_addr[48];
  if ( log_level > 4 )
  {
    print_crt_time_to_file(log_file, 4u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: BC_WRITE_COMMAND is 0x%x\n", "zynq.c", 374, "get_BC_write_command", ret);
    }

    fclose(pFile);
  }

  return ret;
}
