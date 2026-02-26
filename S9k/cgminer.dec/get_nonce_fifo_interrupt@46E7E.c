int get_nonce_fifo_interrupt()
{
  FILE *pFile; // [sp+8h] [bp+0h]
  int ret; // [sp+Ch] [bp+4h]

  ret = axi_fpga_addr[7];
  if ( log_level > 4 )
  {
    print_crt_time_to_file(log_file, 4u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: NONCE_FIFO_INTERRUPT is 0x%x\n", "zynq.c", 680, "get_nonce_fifo_interrupt", ret);
    }

    fclose(pFile);
  }

  return ret;
}
