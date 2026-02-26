int __cdecl get_work_nonce2(unsigned int *buf)
{
  FILE *pFile; // [sp+18h] [bp+8h]

  *buf = axi_fpga_addr[66];
  buf[1] = axi_fpga_addr[67];
  if ( log_level > 4 )
  {
    print_crt_time_to_file(log_file, 4u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(
        pFile,
        "%s:%d:%s: WORK_NONCE_2 buf[0]: 0x%x, buf[1]: 0x%x\n",
        "zynq.c",
        647,
        "get_work_nonce2",
        *buf,
        buf[1]);
    }

    fclose(pFile);
  }

  return -1;
}
