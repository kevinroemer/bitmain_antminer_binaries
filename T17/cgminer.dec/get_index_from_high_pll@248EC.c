int __cdecl get_index_from_high_pll(int freq)
{
  FILE *pFile; // [sp+10h] [bp-Ch]
  unsigned int i; // [sp+14h] [bp-8h]

  for ( i = 0;
        i <= 32
     && freq_high_pll_1391[i].freq != freq
     && (freq_high_pll_1391[i].freq <= freq || freq_high_pll_1391[i - 1].freq >= freq);
        ++i )
  {
    ;
  }

  if ( i != 33 )
  {
    return i;
  }

  if ( log_level > 1 )
  {
    print_crt_time_to_file(log_file, 1u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(
        pFile,
        "%s:%d:%s: high freq index set error,return default pll index\n",
        "driver-btm-soc.c",
        1633,
        "get_index_from_high_pll");
    }

    fclose(pFile);
  }

  return get_index_from_high_pll(200);
}
