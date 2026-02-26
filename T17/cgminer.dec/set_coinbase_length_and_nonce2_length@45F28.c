void __cdecl set_coinbase_length_and_nonce2_length(unsigned int value)
{
  FILE *pFile; // [sp+14h] [bp-8h]

  axi_fpga_addr[65] = value;
  if ( log_level > 4 )
  {
    print_crt_time_to_file(log_file, 4u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(
        pFile,
        "%s:%d:%s: set COINBASE_AND_NONCE2_LENGTH is 0x%x\n",
        "zynq.c",
        617,
        "set_coinbase_length_and_nonce2_length",
        value);
    }

    fclose(pFile);
  }

  get_coinbase_length_and_nonce2_length();
}
