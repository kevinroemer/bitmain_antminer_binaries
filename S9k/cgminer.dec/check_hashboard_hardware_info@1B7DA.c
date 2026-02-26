int check_hashboard_hardware_info()
{
  FILE *pFile; // [sp+14h] [bp+4h]
  FILE *pFile_8; // [sp+18h] [bp+8h]
  FILE *pFile_7; // [sp+1Ch] [bp+Ch]
  FILE *pFile_6; // [sp+20h] [bp+10h]
  FILE *pFile_5; // [sp+24h] [bp+14h]
  FILE *pFile_4; // [sp+28h] [bp+18h]
  FILE *pFile_3; // [sp+2Ch] [bp+1Ch]
  FILE *pFile_2; // [sp+30h] [bp+20h]
  FILE *pFile_1; // [sp+34h] [bp+24h]
  FILE *pFile_0; // [sp+38h] [bp+28h]
  CHIP_LEVEL bin; // [sp+3Ch] [bp+2Ch]
  CHIP_MINOR_TYPE minor; // [sp+40h] [bp+30h]
  CHIP_MAJOR_TYPE major; // [sp+44h] [bp+34h]
  bool success; // [sp+4Bh] [bp+3Bh]
  bool successa; // [sp+4Bh] [bp+3Bh]
  bool successb; // [sp+4Bh] [bp+3Bh]
  bool successc; // [sp+4Bh] [bp+3Bh]
  bool successd; // [sp+4Bh] [bp+3Bh]
  int chain; // [sp+4Ch] [bp+3Ch]

  success = 1;
  major = 65535;
  minor = 65535;
  bin = 65535;
  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      successa = (success & eeprom_get_chip_major_type(chain, &g_major_type[chain])) != 0;
      successb = (successa & eeprom_get_chip_minor_type(chain, &g_minor_type[chain])) != 0;
      successc = (successb & eeprom_get_chip_level(chain, &g_bin_level[chain])) != 0;
      successd = (successc & eeprom_get_bom_version(chain, &bom_version[chain])) != 0;
      success = (successd & eeprom_get_pcb_version(chain, &chain_pcb_version[chain])) != 0;
      g_device_minor_type = g_minor_type[chain];
      g_device_bin_level = g_bin_level[chain];
      if ( !success )
      {
        if ( log_level > 3 )
        {
          print_crt_time_to_file(log_file, 3u);
          pFile = fopen(log_file, "a+");
          if ( pFile )
          {
            fprintf(
              pFile,
              "%s:%d:%s: error! chain[%d] hashboard hardware info is wrong!\n",
              "driver-btm-soc.c",
              969,
              "check_hashboard_hardware_info",
              chain);
          }

          fclose(pFile);
        }

LABEL_xBDC2:
        freq_scan_error_code_set(3, chain);
        return -1;
      }

      if ( log_level > 3 )
      {
        pFile_0 = fopen(log_file, "a+");
        if ( pFile_0 )
        {
          fprintf(pFile_0, "\nread chain[%d] hardware info:\n", chain);
        }

        fclose(pFile_0);
      }

      if ( log_level > 3 )
      {
        pFile_1 = fopen(log_file, "a+");
        if ( pFile_1 )
        {
          fprintf(pFile_1, "major type: %d\n", g_major_type[chain]);
        }

        fclose(pFile_1);
      }

      if ( log_level > 3 )
      {
        pFile_2 = fopen(log_file, "a+");
        if ( pFile_2 )
        {
          fprintf(pFile_2, "minor type: %d\n", g_minor_type[chain]);
        }

        fclose(pFile_2);
      }

      if ( log_level > 3 )
      {
        pFile_3 = fopen(log_file, "a+");
        if ( pFile_3 )
        {
          fprintf(pFile_3, "chip level: %d\n", g_bin_level[chain]);
        }

        fclose(pFile_3);
      }

      if ( log_level > 3 )
      {
        pFile_4 = fopen(log_file, "a+");
        if ( pFile_4 )
        {
          fprintf(pFile_4, "bom version: 0x%02x\n", bom_version[chain]);
        }

        fclose(pFile_4);
      }

      if ( log_level > 3 )
      {
        pFile_5 = fopen(log_file, "a+");
        if ( pFile_5 )
        {
          fprintf(pFile_5, "pcb version: 0x%02x\n", chain_pcb_version[chain]);
        }

        fclose(pFile_5);
      }

      if ( major == 65535 )
      {
        major = g_major_type[chain];
      }

      else if ( major != g_major_type[chain] )
      {
        if ( log_level > 3 )
        {
          print_crt_time_to_file(log_file, 3u);
          pFile_6 = fopen(log_file, "a+");
          if ( pFile_6 )
          {
            fprintf(
              pFile_6,
              "%s:%d:%s: error! chain[%d] hashboard hardware info is wrong! %d != %d \n",
              "driver-btm-soc.c",
              981,
              "check_hashboard_hardware_info",
              chain,
              major,
              g_major_type[chain]);
          }

          fclose(pFile_6);
        }

        goto LABEL_xBDC2;
      }

      if ( minor == 65535 )
      {
        minor = g_minor_type[chain];
      }

      else if ( minor != g_minor_type[chain] )
      {
        if ( log_level > 3 )
        {
          print_crt_time_to_file(log_file, 3u);
          pFile_7 = fopen(log_file, "a+");
          if ( pFile_7 )
          {
            fprintf(
              pFile_7,
              "%s:%d:%s: error! chain[%d] hashboard hardware info is wrong! %d != %d \n",
              "driver-btm-soc.c",
              982,
              "check_hashboard_hardware_info",
              chain,
              minor,
              g_minor_type[chain]);
          }

          fclose(pFile_7);
        }

        goto LABEL_xBDC2;
      }

      if ( bin == 65535 )
      {
        bin = g_bin_level[chain];
      }

      else if ( bin != g_bin_level[chain] )
      {
        if ( log_level > 3 )
        {
          print_crt_time_to_file(log_file, 3u);
          pFile_8 = fopen(log_file, "a+");
          if ( pFile_8 )
          {
            fprintf(
              pFile_8,
              "%s:%d:%s: error! chain[%d] hashboard hardware info is wrong! %d != %d \n",
              "driver-btm-soc.c",
              983,
              "check_hashboard_hardware_info",
              chain,
              bin,
              g_bin_level[chain]);
          }

          fclose(pFile_8);
        }

        goto LABEL_xBDC2;
      }
    }
  }

  return 0;
}
