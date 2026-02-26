int get_hash_on_plug()
{
  FILE *pFile; // [sp+8h] [bp+0h]
  int ret; // [sp+Ch] [bp+4h]

  ret = axi_fpga_addr[2];
  if ( log_level > 4 )
  {
    print_crt_time_to_file(log_file, 4u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: HASH_ON_PLUG is 0x%x\n", "zynq.c", 268, "get_hash_on_plug", ret);
    }

    fclose(pFile);
  }

  return ret;
}
