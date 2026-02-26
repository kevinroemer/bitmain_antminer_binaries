void dump_pcb_bom_version()
{
  int pcb_version; // r0
  int bom_version; // r0
  FILE *pFile_0; // [sp+14h] [bp-10h]
  FILE *pFile; // [sp+18h] [bp-Ch]
  int chain; // [sp+1Ch] [bp-8h]

  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile = fopen(log_file, "a+");
        if ( pFile )
        {
          pcb_version = eeprom_get_pcb_version(chain);
          fprintf(
            pFile,
            "%s:%d:%s: Chain [%d] PCB Version: 0x%04x\n",
            "driver-btm-soc.c",
            7043,
            "dump_pcb_bom_version",
            chain,
            pcb_version);
        }

        fclose(pFile);
      }

      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_0 = fopen(log_file, "a+");
        if ( pFile_0 )
        {
          bom_version = eeprom_get_bom_version(chain);
          fprintf(
            pFile_0,
            "%s:%d:%s: Chain [%d] BOM Version: 0x%04x\n",
            "driver-btm-soc.c",
            7044,
            "dump_pcb_bom_version",
            chain,
            bom_version);
        }

        fclose(pFile_0);
      }
    }
  }
}
