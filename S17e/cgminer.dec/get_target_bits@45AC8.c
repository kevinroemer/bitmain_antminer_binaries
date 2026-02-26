int get_target_bits()
{
  FILE *pFile; // [sp+8h] [bp-Ch]
  int ret; // [sp+Ch] [bp-8h]

  ret = axi_fpga_addr[78];
  if ( log_level > 4 )
  {
    print_crt_time_to_file(log_file, 4u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: TARGET_BITS is 0x%x\n", "zynq.c", 565, "get_target_bits", ret);
    }

    fclose(pFile);
  }

  return ret;
}
