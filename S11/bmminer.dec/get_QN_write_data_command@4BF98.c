int get_QN_write_data_command()
{
  int v0; // r4
  FILE *v2; // r0
  FILE *v3; // r5

  v0 = *(_DWORD *)(axi_fpga_addr + 128);
  if ( (unsigned int)log_level <= 5 )
  {
    return *(_DWORD *)(axi_fpga_addr + 128);
  }

  v2 = fopen(log_file, "a+");
  v3 = v2;
  if ( v2 )
  {
    fprintf(v2, "%s:%d:%s: QN_WRITE_DATA_COMMAND is 0x%x\n", "znyq7010.c", 169, "get_QN_write_data_command", v0);
  }

  fclose(v3);
  return v0;
}
