void __cdecl set_target_bits(unsigned int value)
{
  FILE *pFile; // [sp+14h] [bp-8h]

  axi_fpga_addr[78] = value;
  if ( log_level > 4 )
  {
    print_crt_time_to_file(log_file, 4u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: set TARGET_BITS is 0x%x\n", "zynq.c", 572, "set_target_bits", value);
    }

    fclose(pFile);
  }

  get_target_bits();
}
