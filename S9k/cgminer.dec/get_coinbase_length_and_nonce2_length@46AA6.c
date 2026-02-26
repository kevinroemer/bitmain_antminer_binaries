int get_coinbase_length_and_nonce2_length()
{
  FILE *pFile; // [sp+8h] [bp+0h]
  int ret; // [sp+Ch] [bp+4h]

  ret = axi_fpga_addr[65];
  if ( log_level > 4 )
  {
    print_crt_time_to_file(log_file, 4u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(
        pFile,
        "%s:%d:%s: COINBASE_AND_NONCE2_LENGTH is 0x%x\n",
        "zynq.c",
        631,
        "get_coinbase_length_and_nonce2_length",
        ret);
    }

    fclose(pFile);
  }

  return ret;
}
