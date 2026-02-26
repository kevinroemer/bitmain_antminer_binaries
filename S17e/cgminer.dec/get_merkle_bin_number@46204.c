int get_merkle_bin_number()
{
  FILE *pFile; // [sp+8h] [bp-Ch]
  int ret; // [sp+Ch] [bp-8h]

  ret = (unsigned __int16)axi_fpga_addr[69];
  if ( log_level > 4 )
  {
    print_crt_time_to_file(log_file, 4u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: MERKLE_BIN_NUMBER is 0x%x\n", "zynq.c", 644, "get_merkle_bin_number", ret);
    }

    fclose(pFile);
  }

  return ret;
}
