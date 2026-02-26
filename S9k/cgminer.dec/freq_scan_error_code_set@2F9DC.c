void __cdecl freq_scan_error_code_set(int err_code, int chain)
{
  FILE *pFile; // [sp+14h] [bp+Ch]

  if ( freq_mode != 1 )
  {
    freq_scan_status = 2;
    switch ( err_code )
    {
      case 0:
        snprintf(search_failed_info, 64u, "J%d:1", chain);
        break;

      case 1:
        snprintf(search_failed_info, 64u, "J%d:2", chain);
        break;

      case 2:
        snprintf(search_failed_info, 64u, "J%d:3", chain);
        break;

      case 3:
        snprintf(search_failed_info, 64u, "J%d:4", chain);
        break;

      case 4:
        snprintf(search_failed_info, 64u, "J%d:5", chain);
        break;

      case 5:
        strcpy(search_failed_info, "R:1");
        break;

      case 6:
        strcpy(search_failed_info, "R:2");
        break;

      case 7:
        snprintf(search_failed_info, 64u, "T:%d", chain);
        break;

      case 8:
        strcpy(search_failed_info, "P:1");
        break;

      case 9:
        strcpy(search_failed_info, "P:2");
        break;

      case 10:
        strcpy(search_failed_info, "F:1");
        break;

      case 11:
        snprintf(search_failed_info, 64u, "J%d:6", chain);
        break;

      case 12:
        strcpy(search_failed_info, "V:1");
        break;

      case 13:
        strcpy(search_failed_info, "M:1");
        break;

      case 14:
        strcpy(search_failed_info, "N:1");
        break;

      case 15:
        strcpy(search_failed_info, "P:4");
        break;

      case 17:
        strcpy(search_failed_info, "R:3");
        break;

      case 18:
        strcpy(search_failed_info, "C:1");
        break;

      case 19:
        strcpy(search_failed_info, "N:2");
        break;

      default:
        strcpy(search_failed_info, "unknown");
        break;
    }

    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(
          pFile,
          "%s:%d:%s: Frequency scan error_code = %s.\n",
          "freq_scan.c",
          190,
          "freq_scan_error_code_set",
          search_failed_info);
      }

      fclose(pFile);
    }
  }
}
