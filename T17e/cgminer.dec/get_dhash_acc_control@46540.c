int get_dhash_acc_control()
{
  FILE *pFile; // [sp+8h] [bp-Ch]
  int ret; // [sp+Ch] [bp-8h]

  ret = axi_fpga_addr[64];
  if ( log_level > 4 )
  {
    print_crt_time_to_file(log_file, 4u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: DHASH_ACC_CONTROL is 0x%x\n", "zynq.c", 674, "get_dhash_acc_control", ret);
    }

    fclose(pFile);
  }

  return ret;
}
