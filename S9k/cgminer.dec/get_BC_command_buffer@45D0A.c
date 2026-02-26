int __cdecl get_BC_command_buffer(unsigned int *buf)
{
  FILE *pFile; // [sp+18h] [bp+8h]
  unsigned int ret; // [sp+1Ch] [bp+Ch]

  *buf = axi_fpga_addr[49];
  buf[1] = axi_fpga_addr[50];
  ret = axi_fpga_addr[51];
  buf[2] = ret;
  if ( log_level > 4 )
  {
    print_crt_time_to_file(log_file, 4u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(
        pFile,
        "%s:%d:%s: BC_COMMAND_BUFFER buf[0]: 0x%x, buf[1]: 0x%x, buf[2]: 0x%x\n",
        "zynq.c",
        377,
        "get_BC_command_buffer",
        *buf,
        buf[1],
        buf[2]);
    }

    fclose(pFile);
  }

  return ret;
}
