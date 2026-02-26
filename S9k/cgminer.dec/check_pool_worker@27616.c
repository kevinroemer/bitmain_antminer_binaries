int check_pool_worker()
{
  FILE *pFile; // [sp+Ch] [bp+4h]
  FILE *pFile_0; // [sp+10h] [bp+8h]
  int ret; // [sp+14h] [bp+Ch]
  int valid_pool; // [sp+18h] [bp+10h]
  int pool; // [sp+1Ch] [bp+14h]

  valid_pool = 0;
  ret = 0;
  for ( pool = 0; pool < total_pools; ++pool )
  {
    if ( *pools[pool]->rpc_url )
    {
      if ( *pools[pool]->rpc_user )
      {
        ++valid_pool;
      }

      else if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile = fopen(log_file, "a+");
        if ( pFile )
        {
          fprintf(pFile, "%s:%d:%s: Blank worker exists.\n", "driver-btm-soc.c", 6277, "check_pool_worker");
        }

        fclose(pFile);
      }
    }
  }

  if ( !valid_pool )
  {
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_0 = fopen(log_file, "a+");
      if ( pFile_0 )
      {
        fprintf(
          pFile_0,
          "%s:%d:%s: No valid pools, please configure them first!\n",
          "driver-btm-soc.c",
          6284,
          "check_pool_worker");
      }

      fclose(pFile_0);
    }

    return -1;
  }

  return ret;
}
