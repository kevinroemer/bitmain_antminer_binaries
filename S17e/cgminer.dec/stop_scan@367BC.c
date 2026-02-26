void __cdecl stop_scan(FREQ_SCAN_ERRNO error_num, uint8_t chain)
{
  FILE *pFile_4; // [sp+18h] [bp-1Ch]
  FILE *pFile; // [sp+1Ch] [bp-18h]
  FILE *pFile_0; // [sp+20h] [bp-14h]
  FILE *pFile_1; // [sp+24h] [bp-10h]
  FILE *pFile_2; // [sp+28h] [bp-Ch]
  FILE *pFile_3; // [sp+2Ch] [bp-8h]

  switch ( error_num )
  {
    case ASIC_NUM_ERR:
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile = fopen(log_file, "a+");
        if ( pFile )
        {
          fprintf(
            pFile,
            "%s:%d:%s: J[%d]:2 Error for chain[%d] asic number not enough\n",
            "freq_scan.c",
            54,
            "stop_scan",
            chain,
            chain);
        }

        fclose(pFile);
      }

      break;

    case HASH_RATE_ERR:
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_0 = fopen(log_file, "a+");
        if ( pFile_0 )
        {
          fprintf(
            pFile_0,
            "%s:%d:%s: T[%d]:1 Error for chain[%d] hash rate too low\n",
            "freq_scan.c",
            57,
            "stop_scan",
            chain,
            chain);
        }

        fclose(pFile_0);
      }

      break;

    case EEPROM_SET_ERR:
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_1 = fopen(log_file, "a+");
        if ( pFile_1 )
        {
          fprintf(
            pFile_1,
            "%s:%d:%s: E[%d]:1 Error for chain[%d] saving freq info into eeprom\n",
            "freq_scan.c",
            60,
            "stop_scan",
            chain,
            chain);
        }

        fclose(pFile_1);
      }

      break;

    case FAN_NUM_ERR:
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_2 = fopen(log_file, "a+");
        if ( pFile_2 )
        {
          fprintf(pFile_2, "%s:%d:%s: F:1 Error for fan number not enough\n", "freq_scan.c", 63, "stop_scan");
        }

        fclose(pFile_2);
      }

      break;

    case INBALANCE_NUM_ERR:
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_3 = fopen(log_file, "a+");
        if ( pFile_3 )
        {
          fprintf(
            pFile_3,
            "%s:%d:%s: J[%d]:3 Error for chain[%d] inbalance asic number is more than 4\n",
            "freq_scan.c",
            66,
            "stop_scan",
            chain,
            chain);
        }

        fclose(pFile_3);
      }

      break;

    default:
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_4 = fopen(log_file, "a+");
        if ( pFile_4 )
        {
          fprintf(pFile_4, "%s:%d:%s: X:X Error for unkwon error\n", "freq_scan.c", 69, "stop_scan");
        }

        fclose(pFile_4);
      }

      break;
  }

  while ( 1 )
  {
    process_TEST();
    sleep(1u);
  }
}
