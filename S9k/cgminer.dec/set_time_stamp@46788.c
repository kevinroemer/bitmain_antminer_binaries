void __cdecl set_time_stamp(unsigned int value)
{
  FILE *pFile; // [sp+14h] [bp+Ch]

  axi_fpga_addr[77] = value;
  if ( log_level > 4 )
  {
    print_crt_time_to_file(log_file, 4u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: set TIME_STAMP is 0x%x\n", "zynq.c", 577, "set_time_stamp", value);
    }

    fclose(pFile);
  }

  get_time_stamp();
}
