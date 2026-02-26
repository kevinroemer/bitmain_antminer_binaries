int checkSearchFailedFlagInfo()
{
  int result; // r0
  FILE *v1; // [sp+8h] [bp+0h]
  FILE *v2; // [sp+Ch] [bp+4h]
  FILE *stream; // [sp+14h] [bp+Ch]

  stream = fopen("/tmp/searcherror", "rb");
  if ( stream )
  {
    fread(search_failed_info, 1u, 64u, stream);
    fclose(stream);
    byte_1A44533 = 0;
    if ( (unsigned int)log_level > 3 )
    {
      v1 = fopen(log_file, "a+");
      if ( v1 )
      {
        fprintf(
          v1,
          "%s:%d: Find /tmp/searcherror: %s  The last log is below:\n",
          "main.c",
          13710,
          (const char *)search_failed_info);
      }

      fclose(v1);
    }

    system("cat /tmp/err1.log >> /tmp/search");
    system("cat /tmp/err2.log >> /tmp/freq");
    system("cat /tmp/err3.log >> /tmp/lasttemp");
    searchStatus = 2;
    while ( 1 )
    {
      processTEST();
      sleep(1u);
    }
  }

  result = readRebootTestNum();
  if ( result == 3333 )
  {
    if ( (unsigned int)log_level > 3 )
    {
      v2 = fopen(log_file, "a+");
      if ( v2 )
      {
        fprintf(
          v2,
          "%s:%d: \n Hashrate too Low : < 98%% ideal rate, BIMMINER TEST Result: FAILED! The last log is below:\n",
          "main.c",
          13727);
      }

      fclose(v2);
    }

    system("cat /tmp/err1.log >> /tmp/search");
    system("cat /tmp/err2.log >> /tmp/freq");
    system("cat /tmp/err3.log >> /tmp/lasttemp");
    strcpy((char *)search_failed_info, "R:1");
    saveSearchFailedFlagInfo();
    searchStatus = 2;
    while ( 1 )
    {
      processTEST();
      sleep(1u);
    }
  }

  return result;
}
