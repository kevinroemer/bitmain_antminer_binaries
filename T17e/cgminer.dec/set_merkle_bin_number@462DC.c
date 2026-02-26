void __cdecl set_merkle_bin_number(unsigned int value)
{
  unsigned __int16 valuea; // [sp+Ch] [bp-10h]
  FILE *pFile; // [sp+14h] [bp-8h]

  valuea = value;
  axi_fpga_addr[69] = (unsigned __int16)value;
  if ( log_level > 4 )
  {
    print_crt_time_to_file(log_file, 4u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: set MERKLE_BIN_NUMBER is 0x%x\n", "zynq.c", 651, "set_merkle_bin_number", valuea);
    }

    fclose(pFile);
  }

  get_merkle_bin_number();
}
