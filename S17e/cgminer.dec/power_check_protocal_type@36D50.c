void power_check_protocal_type()
{
  FILE *pFile_0; // [sp+Ch] [bp-18h]
  FILE *pFile; // [sp+10h] [bp-14h]
  FILE *pFile_2; // [sp+14h] [bp-10h]
  FILE *pFile_1; // [sp+18h] [bp-Ch]
  uint8_t ret; // [sp+1Fh] [bp-5h]

  pthread_mutex_lock(&iic_mutex);
  ret = znyq_set_iic(power_iic_addr, power_iic_no, 1, 1, 0, 0);
  if ( ret == 245 )
  {
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(
          pFile,
          "%s:%d:%s: power protocal %02x, using package cmd\n",
          "power.c",
          181,
          "power_check_protocal_type",
          ret);
      }

      fclose(pFile);
    }

    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_0 = fopen(log_file, "a+");
      if ( pFile_0 )
      {
        fprintf(pFile_0, "%s:%d:%s: power type APW9 3600W\n", "power.c", 182, "power_check_protocal_type");
      }

      fclose(pFile_0);
    }

    power_protocal_type = 2;
  }
  else
  {
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_1 = fopen(log_file, "a+");
      if ( pFile_1 )
      {
        fprintf(
          pFile_1,
          "%s:%d:%s: power protocal %02x, using simple cmd\n",
          "power.c",
          187,
          "power_check_protocal_type",
          ret);
      }

      fclose(pFile_1);
    }

    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_2 = fopen(log_file, "a+");
      if ( pFile_2 )
      {
        fprintf(pFile_2, "%s:%d:%s: power type APW8 2000W\n", "power.c", 188, "power_check_protocal_type");
      }

      fclose(pFile_2);
    }

    power_protocal_type = 1;
  }

  pthread_mutex_unlock(&iic_mutex);
}
