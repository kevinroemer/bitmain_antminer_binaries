void __cdecl freq_tuning_wait_recv_nonce(freq_tuning_info *freq_info)
{
  unsigned int crc_count; // r0
  FILE *pFile; // [sp+14h] [bp-10h]
  int wait_count; // [sp+18h] [bp-Ch]
  int chain; // [sp+1Ch] [bp-8h]

  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      if ( !freq_info->test_done[chain] && !freq_info->fake_done[chain] )
      {
        for ( wait_count = 0; wait_count <= 3 && valid_nonce_num[chain] < chain_ValidNonce[chain]; ++wait_count )
        {
          usleep(100000u);
        }
      }
    }
  }

  freq_tuning_get_domain_nonce_statistics();
  freq_tuning_parameter_dump(freq_info);
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      crc_count = get_crc_count();
      fprintf(pFile, "%s:%d:%s: ++++ CRC ERROR = %d\n", "freq_tuning.c", 1141, "freq_tuning_wait_recv_nonce", crc_count);
    }

    fclose(pFile);
  }
}
