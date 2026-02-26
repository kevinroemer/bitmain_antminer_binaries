void __fastcall hash_sole_work(thr_info *mythr)
{
  cgpu_info *cgpu; // r4
  int v3; // r2
  int shutdown; // r8
  int deven; // r9
  uint64_t v6; // r10
  int v7; // r3
  uint64_t v8; // r2
  bool (*prepare_work)(thr_info *, work *); // r6
  double max_diff; // d7
  pool *pool; // r6
  work *v12; // r0
  __int64 v13; // kr00_8
  bool v14; // zf
  __time_t tv_sec; // r3
  int v16; // r1
  int v17; // r2
  int v18; // r6
  char (**v19)[16]; // r1
  int v20; // r5
  int v21; // r3
  int v22; // r1
  int device_thread; // r3
  unsigned int v24; // [sp+Ch] [bp-868h]
  device_drv *drv; // [sp+10h] [bp-864h]
  timeval *dest; // [sp+14h] [bp-860h]
  timeval *p_getwork_wait_min; // [sp+18h] [bp-85Ch]
  int cycle; // [sp+28h] [bp-84Ch]
  unsigned int max_nonce; // [sp+2Ch] [bp-848h]
  int thr_id; // [sp+30h] [bp-844h]
  _BOOL4 primary; // [sp+40h] [bp-834h]
  int v32; // [sp+44h] [bp-830h]
  work *work; // [sp+4Ch] [bp-828h] BYREF
  timeval getwork_start; // [sp+50h] [bp-824h] BYREF
  timeval tv_start; // [sp+58h] [bp-81Ch] BYREF
  timeval tv_workstart; // [sp+60h] [bp-814h] BYREF
  timeval tv_lastupdate; // [sp+68h] [bp-80Ch] BYREF
  struct timespec tmp42; // [sp+70h] [bp-804h] BYREF

  cgpu = mythr->cgpu;
  drv = cgpu->drv;
  thr_id = mythr->id;
  v3 = opt_log_interval / 5;
  if ( (int)((unsigned __int64)(1717986919LL * opt_log_interval) >> 32) >> 1 == opt_log_interval >> 31 )
  {
    v3 = 1;
  }

  cycle = v3;
  if ( mythr->device_thread )
  {
    primary = mythr->primary_thread;
  }
  else
  {
    primary = 1;
  }

  max_nonce = drv->can_limit_work(mythr);
  cgtime(&getwork_start);
  cgtime(&tv_lastupdate);
  if ( !cgpu->shutdown )
  {
    shutdown = cgpu->shutdown;
    deven = shutdown;
    v6 = 0;
    v7 = (1000000 * cycle + 1023) & ((1000000 * cycle) >> 31);
    if ( 1000000 * cycle >= 0 )
    {
      v7 = 1000000 * cycle;
    }

    v32 = v7 >> 10;
    do
    {
      work = get_work(mythr, thr_id);
      mythr->work_restart = 0;
      cgpu->new_work = 1;
      cgtime(&tv_workstart);
      prepare_work = drv->prepare_work;
      work->nonce = 0;
      cgpu->max_hashes = 0;
      if ( !((int (__fastcall *)(thr_info *))prepare_work)(mythr) )
      {
        if ( use_syslog || opt_log_output || opt_log_level > 2 )
        {
          snprintf((char *)&tmp42, 2048u, "work prepare failed, exiting mining thread %d", thr_id);
          applog(3, (const char *)&tmp42, 0);
        }

        break;
      }

      max_diff = drv->max_diff;
      if ( max_diff > work->work_difficulty )
      {
        max_diff = work->work_difficulty;
      }

      if ( max_diff < drv->min_diff )
      {
        max_diff = drv->min_diff;
      }

      dest = &cgpu->cgminer_stats.getwork_wait_max;
      p_getwork_wait_min = &cgpu->cgminer_stats.getwork_wait_min;
      work->device_diff = max_diff;
      while ( 1 )
      {
        cgtime(&tv_start);
        subtime(&tv_start, &getwork_start);
        addtime(&getwork_start, &cgpu->cgminer_stats.getwork_wait);
        if ( time_more(&getwork_start, dest) )
        {
          copy_time(dest, &getwork_start);
          if ( !time_less(&getwork_start, p_getwork_wait_min) )
          {
            goto LABEL_x9028;
          }
        }

        else if ( !time_less(&getwork_start, p_getwork_wait_min) )
        {
          goto LABEL_x9028;
        }

        copy_time(p_getwork_wait_min, &getwork_start);

LABEL_x9028:
        pool = work->pool;
        ++cgpu->cgminer_stats.getwork_calls;
        addtime(&getwork_start, &pool->cgminer_stats.getwork_wait);
        if ( time_more(&getwork_start, &pool->cgminer_stats.getwork_wait_max) )
        {
          copy_time(&pool->cgminer_stats.getwork_wait_max, &getwork_start);
        }

        if ( time_less(&getwork_start, &pool->cgminer_stats.getwork_wait_min) )
        {
          copy_time(&pool->cgminer_stats.getwork_wait_min, &getwork_start);
        }

        v12 = work;
        ++pool->cgminer_stats.getwork_calls;
        cgtime(&v12->tv_work_start);
        pthread_setcancelstate(1, nullptr);
        thread_reportin(mythr);
        v13 = ((__int64 (__fastcall *)(thr_info *, work *, unsigned int, _DWORD))drv->scanhash)(
                mythr,
                work,
                max_nonce + work->nonce,
                0);
        thread_reportout(mythr);
        pthread_setcancelstate(0, nullptr);
        pthread_testcancel();
        cgtime(&getwork_start);
        v14 = HIDWORD(v13) == -1;
        if ( HIDWORD(v13) == -1 )
        {
          v14 = (_DWORD)v13 == -1;
        }

        if ( v14 )
        {
          break;
        }

        v6 += v13;
        if ( cgpu->max_hashes < v13 )
        {
          cgpu->max_hashes = v13;
        }

        tv_sec = getwork_start.tv_sec;
        v16 = getwork_start.tv_sec - tv_start.tv_sec;
        v17 = getwork_start.tv_usec - tv_start.tv_usec;
        if ( getwork_start.tv_usec - tv_start.tv_usec < 0 )
        {
          --v16;
          v17 += 1000000;
        }

        deven += v16;
        shutdown += v17;
        if ( shutdown > 1000000 )
        {
          ++deven;
          shutdown -= 1000000;
        }

        v18 = getwork_start.tv_sec - tv_workstart.tv_sec;
        if ( getwork_start.tv_usec - tv_workstart.tv_usec < 0 )
        {
          --v18;
        }

        if ( cycle > deven )
        {
          if ( max_nonce == -1 )
          {
            goto LABEL_x8F1C;
          }

          v22 = shutdown + 2047;
          if ( shutdown + 1024 >= 0 )
          {
            v22 = shutdown + 1024;
          }

          v24 = ((int)&::cgpu.results[29][3663] / (v22 >> 10) + 16) * cycle;
          tv_sec = getwork_start.tv_sec;
          if ( max_nonce <= 4294966272 / v24 )
          {
            max_nonce = (max_nonce * v24) >> 10;
          }
          else
          {
            max_nonce = -1;
          }
        }

        else if ( cycle < deven )
        {
          tv_sec = getwork_start.tv_sec;
          max_nonce = cycle * max_nonce / deven;
        }

        else if ( shutdown > (int)&loc_186A0 )
        {
          tv_sec = getwork_start.tv_sec;
          max_nonce = (max_nonce << 10) / ((1000000 * cycle + shutdown) / v32);
        }

        v19 = (char (**)[16])tv_lastupdate.tv_sec;
        v20 = getwork_start.tv_usec
            - tv_lastupdate.tv_usec
            + (getwork_start.tv_usec - tv_lastupdate.tv_usec < 0 ? 999424 : 0);
        v21 = tv_sec - tv_lastupdate.tv_sec;
        if ( getwork_start.tv_usec - tv_lastupdate.tv_usec < 0 )
        {
          --v21;
          v20 += 576;
        }

        if ( v6 )
        {
          if ( v21 <= 0 )
          {
            v19 = &off_30D40;
            if ( v20 <= (int)&off_30D40 && opt_log_interval > v21 )
            {
              goto LABEL_x8EFC;
            }
          }
        }

        else if ( opt_log_interval > v21 )
        {
          goto LABEL_x8EFC;
        }

        v8 = v6;
        v6 = 0;
        hashmeter(thr_id, (int)v19, v8);
        copy_time(&tv_lastupdate, &getwork_start);

LABEL_x8EFC:
        if ( mythr->work_restart )
        {
          if ( !primary )
          {
            device_thread = mythr->device_thread;
            tmp42.tv_sec = 0;
            tmp42.tv_nsec = 250000000 * device_thread;
            nanosleep(&tmp42, nullptr);
          }

          goto LABEL_x8F42;
        }

        if ( mythr->pause || (deven = cgpu->deven, (shutdown = deven) != 0) )
        {
          deven = 0;
          mt_disable(mythr, thr_id, drv);
          shutdown = 0;
        }

LABEL_x8F1C:
        if ( v18 > opt_scantime || cgpu->max_hashes > 4294967293uLL || stale_work(work, 0) )
        {
          goto LABEL_x8F42;
        }
      }

      if ( use_syslog || opt_log_output || opt_log_level > 2 )
      {
        snprintf((char *)&tmp42, 2048u, "%s %d failure, disabling!", drv->name, cgpu->device_id);
        applog(3, (const char *)&tmp42, 0);
      }

      cgpu->deven = dev_enable::DEV_DISABLED;
      dev_error(cgpu, dev_reason::REASON_THREAD_ZERO_HASH);
      cgpu->shutdown = 1;

LABEL_x8F42:
      free_work(&work, "cgminer.c", &_func___14773.__size[12], 9214);
    }
    while ( !cgpu->shutdown );
  }

  cgpu->deven = dev_enable::DEV_DISABLED;
}
