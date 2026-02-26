void __cdecl set_BC_command_buffer_t(unsigned int *value)
{
  unsigned int buf[4]; // [sp+1Ch] [bp+Ch] BYREF
  FILE *pFile; // [sp+2Ch] [bp+1Ch]

  while ( get_BC_write_command() < 0 )
  {
    usleep(1000u);
  }

  memset(buf, 0, sizeof(buf));
  axi_fpga_addr[49] = *value;
  axi_fpga_addr[50] = value[1];
  axi_fpga_addr[51] = value[2];
  if ( log_level > 4 )
  {
    print_crt_time_to_file(log_file, 4u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(
        pFile,
        "%s:%d:%s: set BC_COMMAND_BUFFER value[0]: 0x%x, value[1]: 0x%x, value[2]: 0x%x\n",
        "zynq.c",
        411,
        "set_BC_command_buffer_t",
        *value,
        value[1],
        value[2]);
    }

    fclose(pFile);
  }

  get_BC_command_buffer(buf);
}
