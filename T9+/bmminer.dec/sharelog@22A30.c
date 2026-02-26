void __fastcall sharelog(const char *disposition, const work *work)
{
  int thr_id; // r9
  cgpu_info *cgpu; // r10
  char *v6; // r7
  char *v7; // r6
  char *v8; // r8
  signed int v9; // r4
  const char *v10; // r2
  int v11; // r3
  size_t v12; // r4
  const char *v13; // r2
  int v14; // r3
  const char *v15; // r5
  int v16; // r0
  int v17; // r1
  int v18; // r2
  int v19; // r3
  _DWORD *v20; // r5
  int v21; // r1
  __time_t tv_sec; // [sp+20h] [bp-C0Ch]
  pool *pool; // [sp+24h] [bp-C08h]
  char s[1024]; // [sp+28h] [bp-C04h] BYREF
  char tmp42[2048]; // [sp+428h] [bp-804h] BYREF

  if ( sharelog_file )
  {
    thr_id = work->thr_id;
    cgpu = get_thread(thr_id)->cgpu;
    pool = work->pool;
    tv_sec = work->tv_work_found.tv_sec;
    v6 = bin2hex(work->target, 32u);
    v7 = bin2hex(work->hash, 32u);
    v8 = bin2hex(work->data, 128u);
    v9 = snprintf(
           s,
           1024u,
           "%lu,%s,%s,%s,%s%u,%u,%s,%s\n",
           tv_sec,
           disposition,
           v6,
           pool->rpc_url,
           cgpu->drv->name,
           cgpu->device_id,
           thr_id,
           v7,
           v8);
    free(v6);
    free(v7);
    free(v8);
    if ( v9 >= 1024 )
    {
      s[1023] = 0;

LABEL_xAD8:
      if ( pthread_mutex_lock(&sharelog_lock) )
      {
        mutex_lock_2((pthread_mutex_t *)&_func___12458, (const char *)642, v10, v11);
      }

      v12 = fwrite(s, v9, 1u, sharelog_file);
      fflush(sharelog_file);
      if ( pthread_mutex_unlock(&sharelog_lock) )
      {
        mutex_unlock_noyield_2((pthread_mutex_t *)&_func___12458, (const char *)645, v13, v14);
      }

      selective_yield();
      if ( v12 == 1 || !use_syslog && !opt_log_output && opt_log_level <= 2 )
      {
        return;
      }

      v15 = "sharelog fwrite error";

LABEL_xB1C:
      v16 = *(_DWORD *)v15;
      v17 = *((_DWORD *)v15 + 1);
      v18 = *((_DWORD *)v15 + 2);
      v19 = *((_DWORD *)v15 + 3);
      v20 = v15 + 16;
      *(_DWORD *)tmp42 = v16;
      *(_DWORD *)&tmp42[4] = v17;
      *(_DWORD *)&tmp42[8] = v18;
      *(_DWORD *)&tmp42[12] = v19;
      v21 = v20[1];
      *(_DWORD *)&tmp42[16] = *v20;
      *(_WORD *)&tmp42[20] = v21;
      applog(3, tmp42, 0);
      return;
    }

    if ( v9 >= 0 )
    {
      goto LABEL_xAD8;
    }

    if ( use_syslog || opt_log_output || opt_log_level > 2 )
    {
      v15 = "sharelog printf error";
      goto LABEL_xB1C;
    }
  }
}
