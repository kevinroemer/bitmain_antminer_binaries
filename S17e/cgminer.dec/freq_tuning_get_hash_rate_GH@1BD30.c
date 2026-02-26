int __cdecl freq_tuning_get_hash_rate_GH(freq_tuning_info *freq_info)
{
  FILE *pFile; // [sp+10h] [bp-Ch]
  int hash_rate; // [sp+14h] [bp-8h]

  hash_rate = freq_tuning_get_hash_rate_MH(freq_info) / 1000;
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(
        pFile,
        "%s:%d:%s: hash rate = %d (GH)\n",
        "freq_tuning.c",
        2636,
        "freq_tuning_get_hash_rate_GH",
        hash_rate);
    }

    fclose(pFile);
  }

  return hash_rate;
}
