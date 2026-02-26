void __cdecl sharelog(const char *disposition, const work *work)
{
  char tmp42[2048]; // [sp+2Ch] [bp+Ch] BYREF
  char s[1024]; // [sp+82Ch] [bp+80Ch] BYREF
  size_t ret; // [sp+C2Ch] [bp+C0Ch]
  int rv; // [sp+C30h] [bp+C10h]
  char *data; // [sp+C34h] [bp+C14h]
  char *hash; // [sp+C38h] [bp+C18h]
  char *target; // [sp+C3Ch] [bp+C1Ch]
  unsigned int t; // [sp+C40h] [bp+C20h]
  pool *pool; // [sp+C44h] [bp+C24h]
  cgpu_info *cgpu; // [sp+C48h] [bp+C28h]
  int thr_id; // [sp+C4Ch] [bp+C2Ch]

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
      goto LABEL_x878C;
    }

    if ( rv >= 0 )
    {
LABEL_x878C:
      mutex_lock_1(&sharelog_lock, "cgminer.c", "sharelog", 656);
      ret = fwrite(s, rv, 1u, sharelog_file);
      fflush(sharelog_file);
      mutex_unlock_1(&sharelog_lock, "cgminer.c", "sharelog", 659);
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
