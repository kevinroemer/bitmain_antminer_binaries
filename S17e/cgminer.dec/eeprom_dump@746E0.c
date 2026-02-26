void eeprom_dump()
{
  FILE *pFile; // [sp+0h] [bp-Ch]
  int chain; // [sp+4h] [bp-8h]

  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      if ( log_level > 3 )
      {
        pFile = fopen(log_file, "a+");
        if ( pFile )
        {
          fprintf(pFile, ">>>> EEPROM of Chain %d:\n", chain);
        }

        fclose(pFile);
      }

      eeprom_dump(&g_eeprom_buf[chain]);
    }
  }
}
