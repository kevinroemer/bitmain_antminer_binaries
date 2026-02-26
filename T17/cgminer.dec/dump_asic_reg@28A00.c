void __cdecl dump_asic_reg(uint32_t value)
{
  FILE *pFile; // [sp+1Ch] [bp-8h]

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: dump asic reg!\n", "driver-btm-soc.c", 3634, "dump_asic_reg");
    }

    fclose(pFile);
  }

  do_dump_asic_reg(BYTE2(value), BYTE1(value));
}
