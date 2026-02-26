void aging_save_info()
{
  const char *v0; // r3
  int v1; // r0
  const char *v2; // r3
  int v3; // r0
  int v4; // r0
  int v5; // r0
  int v6; // r0
  int v7; // r0
  int v8; // r0
  int v9; // r0
  int v10; // r0
  int v11; // r0
  int v12; // r0
  int v13; // r0
  int v14; // r0
  const char *v15; // r3
  int v16; // r0
  const char *v17; // r3
  int v18; // r0
  int v19; // r0
  int v20; // r0
  int v21; // r0
  int v22; // r0
  char logstr[2048]; // [sp+8h] [bp+0h] BYREF
  FILE *fd; // [sp+808h] [bp+800h]
  int chain; // [sp+80Ch] [bp+804h]
  int len; // [sp+810h] [bp+808h]
  int i; // [sp+814h] [bp+80Ch]

  fd = nullptr;
  memset(logstr, 0, sizeof(logstr));
  len = 0;
  fd = fopen(aging_file, "wb");
  if ( fd )
  {
    fwrite(&aging_info, 1u, 39360u, fd);
    fclose(fd);
  }

  fd = fopen(aging_debug, (const char *)&word_81B34);
  if ( fd )
  {
    fclose(fd);
  }

  fd = fopen(aging_debug, "a+");
  if ( fd )
  {
    if ( aging_info.is_aging_finished )
    {
      v0 = (const char *)&unk_81B38;
    }
    else
    {
      v0 = (const char *)&unk_81B3C;
    }

    v1 = sprintf(&logstr[len], "is aging finished : %s\n", v0);
    len += v1;
    if ( aging_info.is_bad_machine )
    {
      v2 = (const char *)&unk_81B38;
    }
    else
    {
      v2 = (const char *)&unk_81B3C;
    }

    v3 = sprintf(&logstr[len], "is bad machine    : %s\n", v2);
    len += v3;
    v4 = sprintf(&logstr[len], "total aging time  : %d seconds\n", aging_info.aging_seconds);
    len += v4;
    v5 = sprintf(&logstr[len], "sweep temperature : %d\n", aging_info.sweep_temp);
    len += v5;
    v6 = sprintf(&logstr[len], "last inbalance at : %d second\n", aging_info.last_inbalance_time);
    len += v6;
    v7 = sprintf(&logstr[len], "start time        : %s", aging_info.start_time);
    len += v7;
    if ( aging_info.finish_time[0] )
    {
      v8 = sprintf(&logstr[len], "finish time       : %s", aging_info.finish_time);
      len += v8;
    }
    else
    {
      strcpy(&logstr[len], "finish time       : \n");
      len += 21;
    }

    v9 = sprintf(&logstr[len], "start time value  : %lu\n", aging_info.tv_start_time.tv_sec);
    len += v9;
    v10 = sprintf(&logstr[len], "finish time value : %lu\n", aging_info.tv_finish_time.tv_sec);
    len += v10;
    v11 = sprintf(&logstr[len], "average hashrate  : %.2f\n", aging_info.avg_hashrate_when_finish);
    len += v11;
    fwrite(logstr, 1u, len, fd);
    len = 0;
    for ( chain = 0; chain <= 15; ++chain )
    {
      if ( dev->chain_exist[chain] )
      {
        v12 = sprintf(&logstr[len], "\nchain %d inbalance %d times:\n", chain, aging_info.inbalance_times[chain]);
        len += v12;
        for ( i = 0; aging_info.inbalance_times[chain] > i; ++i )
        {
          v13 = sprintf(&logstr[len], "%d. %s", i + 1, aging_info.inbalance_timestamp[0][i + 32 * chain]);
          len += v13;
          v14 = sprintf(
                  &logstr[--len],
                  ", time %4ds, voltage %.2f\n",
                  aging_info.inbalance_detected_time[chain][i],
                  aging_info.inbalance_voltage[chain][i]);
          len += v14;
          if ( len > 1024 )
          {
            fwrite(logstr, 1u, len, fd);
            len = 0;
          }
        }
      }
    }

    fwrite(logstr, 1u, len, fd);
    len = 0;
    if ( aging_info.aging_24_hour_finished )
    {
      v15 = (const char *)&unk_81B38;
    }
    else
    {
      v15 = (const char *)&unk_81B3C;
    }

    v16 = sprintf(logstr, "\naging_24_hour_finished  : %s\n", v15);
    len += v16;
    if ( aging_info.is_hash_rate_updated )
    {
      v17 = (const char *)&unk_81B38;
    }
    else
    {
      v17 = (const char *)&unk_81B3C;
    }

    v18 = sprintf(&logstr[len], "is_hash_rate_updated    : %s\n", v17);
    len += v18;
    v19 = sprintf(&logstr[len], "org_ideal_fixed_hashrate: %d\n", aging_info.fixed_hashrate);
    len += v19;
    v20 = sprintf(&logstr[len], "avg_hashrate_24_hour    : %d\n", aging_info.avg_hashrate_24_hour);
    len += v20;
    if ( aging_info.aging_24_hour_finished )
    {
      v21 = sprintf(&logstr[len], "update time: %s", aging_info.aging_24_hour_finish_time);
      len += v21;
    }

    for ( chain = 0; chain <= 15; ++chain )
    {
      if ( dev->chain_exist[chain] )
      {
        v22 = sprintf(
                &logstr[len],
                "chain %d old_hashrate %d new_hashrate %d\n",
                chain,
                aging_info.old_hashrate[chain],
                aging_info.new_hashrate[chain]);
        len += v22;
      }
    }

    fwrite(logstr, 1u, len, fd);
    fclose(fd);
  }
}
