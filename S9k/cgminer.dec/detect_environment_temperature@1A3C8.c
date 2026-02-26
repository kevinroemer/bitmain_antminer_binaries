void detect_environment_temperature()
{
  int v0; // r3
  FILE *pFile_3; // [sp+10h] [bp+0h]
  FILE *pFile_2; // [sp+14h] [bp+4h]
  FILE *pFile_1; // [sp+18h] [bp+8h]
  FILE *pFile_0; // [sp+1Ch] [bp+Ch]
  FILE *pFile; // [sp+20h] [bp+10h]
  unsigned __int8 test_index; // [sp+27h] [bp+17h]

  test_index = 0;
  env_temperature = 1000;
  read_temp_and_get_statistics();
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      test_index = 1;
      fprintf(
        pFile,
        "%s:%d:%s: test[%d] environment temperature: %d\n",
        "temperature.c",
        1950,
        "detect_environment_temperature",
        0,
        last_testpatten_lowest_pcb_temp);
    }

    fclose(pFile);
  }

  if ( last_testpatten_lowest_pcb_temp < env_temperature )
  {
    env_temperature = last_testpatten_lowest_pcb_temp;
  }

  do
  {
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_0 = fopen(log_file, "a+");
      if ( pFile_0 )
      {
        fprintf(
          pFile_0,
          "%s:%d:%s: Enter %d secs to cool down hash board...\n",
          "temperature.c",
          1957,
          "detect_environment_temperature",
          10);
      }

      fclose(pFile_0);
    }

    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_1 = fopen(log_file, "a+");
      if ( pFile_1 )
      {
        fprintf(pFile_1, "%s:%d:%s: waiting..........\n", "temperature.c", 1958, "detect_environment_temperature");
      }

      fclose(pFile_1);
    }

    sleep(10u);
    read_temp_and_get_statistics();
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_2 = fopen(log_file, "a+");
      if ( pFile_2 )
      {
        v0 = test_index++;
        fprintf(
          pFile_2,
          "%s:%d:%s: test[%d] environment temperature: %d\n",
          "temperature.c",
          1961,
          "detect_environment_temperature",
          v0,
          last_testpatten_lowest_pcb_temp);
      }

      fclose(pFile_2);
    }

    if ( last_testpatten_lowest_pcb_temp < env_temperature )
    {
      env_temperature = last_testpatten_lowest_pcb_temp;
    }
  }
  while ( test_index < 3u );

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_3 = fopen(log_file, "a+");
    if ( pFile_3 )
    {
      fprintf(
        pFile_3,
        "%s:%d:%s: environment temperature : [%d]\n",
        "temperature.c",
        1967,
        "detect_environment_temperature",
        env_temperature);
    }

    fclose(pFile_3);
  }
}
