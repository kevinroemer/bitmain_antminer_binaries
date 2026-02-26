void __cdecl Nonce_Match_1(int chain, unsigned int buf, unsigned int which_pattern)
{
  FILE *pFile; // [sp+24h] [bp+14h]
  unsigned int whose_nonce; // [sp+28h] [bp+18h]

  whose_nonce = HIBYTE(buf) / dev->addrInterval;
  if ( whose_nonce <= 255 )
  {
    ++scanfreq_info.asic_nonce_num[chain][whose_nonce];
    ++scanfreq_info.asic_core_nonce_num[0][whose_nonce + (chain << 8)][(unsigned __int8)buf];
    ++scanfreq_info.valid_nonce_num[chain];
    scanfreq_info.works[whose_nonce][which_pattern
                                   + (unsigned __int8)buf * (scanfreq_info.AsicWorkCount / scanfreq_info.CoreNum)].is_nonce_return_back[chain] = 1;
  }

  else if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: %s: buf [%x] is error!\n", "freq_scan.c", 380, "Nonce_Match_1", "Nonce_Match_1", buf);
    }

    fclose(pFile);
  }
}
