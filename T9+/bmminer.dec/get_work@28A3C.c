work *__fastcall get_work(thr_info *thr, const int thr_id)
{
  cgpu_info *cgpu; // r6
  time_t v5; // r5
  char v6; // r4
  time_t v7; // r0
  int v8; // r4
  _BOOL4 v9; // r3
  work *v10; // r0
  _BOOL4 v11; // r3
  work *v12; // r3
  device_drv *drv; // r2
  double work_difficulty; // d5
  work *result; // r0
  double max_diff; // d7
  double min_diff; // d6
  int v18; // r3
  int hidiff; // r3
  int v20; // r2
  unsigned __int8 *v21; // r1
  int v22; // r3
  int v23; // r5
  int line; // r3
  work *work; // [sp+Ch] [bp-808h] BYREF
  char tmp42[2052]; // [sp+10h] [bp-804h] BYREF

  work = nullptr;
  cgpu = thr->cgpu;
  thread_reportout(thr);
  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    strcpy(tmp42, "Popping work from get queue to get work");
    applog(7, tmp42, 0);
  }

  v5 = time(nullptr);
  while ( 1 )
  {
    v6 = (char)work;
    if ( work )
    {
      break;
    }

    while ( 1 )
    {
      work = hash_pop(1);
      if ( !stale_work(work, v6) )
      {
        break;
      }

      discard_work(&work, "cgminer.c", &_func___14821.__size[12], 8524);
      wake_gws();
      v6 = (char)work;
      if ( work )
      {
        goto LABEL_xABE;
      }
    }
  }

LABEL_xABE:
  v7 = time(nullptr);
  v8 = v7 - v5;
  v9 = opt_debug;
  if ( v7 - v5 > 0 )
  {
    if ( opt_debug )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 6 )
      {
        snprintf(tmp42, 2048u, "Get work blocked for %d seconds", v7 - v5);
        applog(7, tmp42, 0);
        v9 = opt_debug;
      }
      else
      {
        v9 = 1;
      }
    }

    cgpu->last_device_valid_work += v8;
  }

  if ( v9 && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "Got work from get queue to get work for thread %d", thr_id);
    applog(7, tmp42, 0);
  }

  v10 = work;
  v11 = opt_benchmark;
  work->thr_id = thr_id;
  if ( v11 )
  {
    v18 = cgpu->lodiff + cgpu->direction;
    cgpu->lodiff = v18;
    if ( v18 > 0 )
    {
      if ( v18 > 15 )
      {
        hidiff = cgpu->hidiff;
        v20 = -1;
        cgpu->direction = -1;
        v21 = bench_hidiff_bins[0];
        v22 = hidiff + 1;
        if ( v22 <= 15 )
        {
          cgpu->hidiff = v22;
        }
        else
        {
          v20 = 0;
        }

        if ( v22 > 15 )
        {
          v22 = v20;
          cgpu->hidiff = v20;
        }

        v23 = 5 * v22;
        line = 8501;
        goto LABEL_xBC8;
      }
    }
    else
    {
      cgpu->direction = 1;
    }

    v23 = 5 * v18;
    v21 = bench_lodiff_bins[0];
    line = 8505;

LABEL_xBC8:
    cg_memcpy(v10, &v21[32 * v23], 160u, "cgminer.c", &_func___14821.__size[24], line);
  }

  thread_reportin(thr);
  v12 = work;
  drv = cgpu->drv;
  work_difficulty = work->work_difficulty;
  result = work;
  max_diff = drv->max_diff;
  min_diff = drv->min_diff;
  work->mined = 1;
  if ( max_diff > work_difficulty )
  {
    max_diff = work_difficulty;
  }

  if ( max_diff < min_diff )
  {
    max_diff = min_diff;
  }

  v12->device_diff = max_diff;
  return result;
}
