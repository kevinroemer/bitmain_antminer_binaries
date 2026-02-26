int get_hash_on_plug()
{
  FILE *pFile; // [sp+8h] [bp-Ch]
  int ret; // [sp+Ch] [bp-8h]

  ret = axi_fpga_addr[2];
  if ( log_level > 4 )
  {
    print_crt_time_to_file(log_file, 4u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: HASH_ON_PLUG is 0x%x\n", "zynq.c", 247, "get_hash_on_plug", ret);
    }

    fclose(pFile);
  }

  return ret;
}
