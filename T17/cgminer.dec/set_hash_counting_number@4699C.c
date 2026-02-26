void __cdecl set_hash_counting_number(unsigned int value)
{
  FILE *pFile; // [sp+14h] [bp-8h]

  axi_fpga_addr[36] = value;
  if ( log_level > 4 )
  {
    print_crt_time_to_file(log_file, 4u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: set DHASH_ACC_CONTROL is 0x%x\n", "zynq.c", 739, "set_hash_counting_number", value);
    }

    fclose(pFile);
  }

  get_hash_counting_number();
}
