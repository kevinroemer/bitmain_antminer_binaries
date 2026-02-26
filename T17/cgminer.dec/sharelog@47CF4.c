void __cdecl sharelog(const char *disposition, const work *work)
{
  char tmp42[2048]; // [sp+2Ch] [bp-C28h] BYREF
  char s[1024]; // [sp+82Ch] [bp-428h] BYREF
  size_t ret; // [sp+C2Ch] [bp-28h]
  int rv; // [sp+C30h] [bp-24h]
  char *data; // [sp+C34h] [bp-20h]
  char *hash; // [sp+C38h] [bp-1Ch]
  char *target; // [sp+C3Ch] [bp-18h]
  unsigned int t; // [sp+C40h] [bp-14h]
  pool *pool; // [sp+C44h] [bp-10h]
  cgpu_info *cgpu; // [sp+C48h] [bp-Ch]
  int thr_id; // [sp+C4Ch] [bp-8h]

  if ( sharelog_file )
  {
    thr_id = work->thr_id;
    cgpu = get_thr_cgpu(thr_id);
    pool = work->pool;
    t = work->tv_work_found.tv_sec;
    target = bin2hex(work->target, 32u);
    hash = bin2hex(work->hash, 32u);
    data = bin2hex(work->data, 128u);
    rv = snprintf(
           s,
           1024u,
           "%lu,%s,%s,%s,%s%u,%u,%s,%s\n",
           t,
           disposition,
           target,
           pool->rpc_url,
           cgpu->drv->name,
           cgpu->device_id,
           thr_id,
           hash,
           data);
    free(target);
    free(hash);
    free(data);
    if ( rv >= 1024 )
    {
      s[1023] = 0;
      goto LABEL_xED0;
    }

    if ( rv >= 0 )
    {
LABEL_xED0:
      mutex_lock_1(&sharelog_lock, "cgminer.c", "sharelog", 655);
      ret = fwrite(s, rv, 1u, sharelog_file);
      fflush(sharelog_file);
      mutex_unlock_1(&sharelog_lock, "cgminer.c", "sharelog", 658);
      if ( ret != 1 && (use_syslog || opt_log_output || opt_log_level > 2) )
      {
        strcpy(tmp42, "sharelog fwrite error");
        applog(3, tmp42, 0);
      }

      return;
    }

    if ( use_syslog || opt_log_output || opt_log_level > 2 )
    {
      strcpy(tmp42, "sharelog printf error");
      applog(3, tmp42, 0);
    }
  }
}
