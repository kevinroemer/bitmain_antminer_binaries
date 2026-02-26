void __cdecl set_nonce_fifo_interrupt(unsigned int value)
{
  FILE *pFile; // [sp+14h] [bp-8h]

  axi_fpga_addr[7] = value;
  if ( log_level > 4 )
  {
    print_crt_time_to_file(log_file, 4u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: set NONCE_FIFO_INTERRUPT is 0x%x\n", "zynq.c", 666, "set_nonce_fifo_interrupt", value);
    }

    fclose(pFile);
  }

  get_nonce_fifo_interrupt();
}
