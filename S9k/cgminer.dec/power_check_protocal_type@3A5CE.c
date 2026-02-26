void power_check_protocal_type()
{
  FILE *pFile; // [sp+Ch] [bp+4h]
  FILE *pFile_0; // [sp+10h] [bp+8h]
  uint8_t ret; // [sp+17h] [bp+Fh]

  pthread_mutex_lock(&iic_mutex);
  ret = zynq_set_iic(power_iic_addr, power_iic_no, 1, 1, 0, 0);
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
          169,
          "power_check_protocal_type",
          ret);
      }

      fclose(pFile);
    }

    power_protocal_type = 2;
  }
  else
  {
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_0 = fopen(log_file, "a+");
      if ( pFile_0 )
      {
        fprintf(
          pFile_0,
          "%s:%d:%s: power protocal %02x, using simple cmd\n",
          "power.c",
          174,
          "power_check_protocal_type",
          ret);
      }

      fclose(pFile_0);
    }

    power_protocal_type = 1;
  }

  pthread_mutex_unlock(&iic_mutex);
}
