void __cdecl process_version_mask(pool *pool, char *mask)
{
  uint32_t v2; // r0
  char tmp42[2048]; // [sp+1Ch] [bp+Ch] BYREF
  FILE *pFile; // [sp+81Ch] [bp+80Ch]

  if ( mask )
  {
    v2 = strtol(mask, nullptr, 16);
    pool->ab_mask = swab32_0(v2);
    pool->ab_mask = real_mask(pool->ab_mask & 0xC000, 2);
    if ( (pool->ab_mask & 0xC000) != 0 )
    {
      pool->support_ab = 1;
      pool->version_num = 2;
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile = fopen(log_file, "a+");
        if ( pFile )
        {
          fprintf(
            pFile,
            "%s:%d:%s: Pool %d Version num is %d\n",
            "util.c",
            2178,
            "process_version_mask",
            pool->pool_no,
            pool->version_num);
        }

        fclose(pFile);
      }
    }
    else
    {
      if ( use_syslog || opt_log_output || opt_log_level > 4 )
      {
        snprintf(tmp42, 2048u, "Pool %d rolling mask do not match!", pool->pool_no);
        applog(5, tmp42, 0);
      }

      pool->support_ab = 0;
      pool->version_num = 1;
    }
  }
  else
  {
    pool->support_ab = 0;
    pool->version_num = 1;
  }
}
