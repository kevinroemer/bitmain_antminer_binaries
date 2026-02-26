bool freq_tuning_alloc_works_buffer()
{
  FILE *pFile; // [sp+Ch] [bp-10h]
  bool ret; // [sp+13h] [bp-9h]
  int asic; // [sp+14h] [bp-8h]

  ret = 1;
  memset(g_works, 0, sizeof(g_works));
  for ( asic = 0; asic <= 47; ++asic )
  {
    g_works[asic] = (freq_tuning_work *)cgmalloc(34944u, "freq_tuning.c", "freq_tuning_alloc_works_buffer", 2879);
    if ( !g_works[asic] )
    {
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile = fopen(log_file, "a+");
        if ( pFile )
        {
          fprintf(
            pFile,
            "%s:%d:%s: Fail to allocate buffer for works!\n",
            "freq_tuning.c",
            2882,
            "freq_tuning_alloc_works_buffer");
        }

        fclose(pFile);
      }

      ret = 0;
      break;
    }
  }

  if ( !ret )
  {
    freq_tuning_free_works_buffer();
  }

  return ret;
}
