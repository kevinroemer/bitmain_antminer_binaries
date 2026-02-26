void *__cdecl miner_thread(void *userdata)
{
  char tmp42[2048]; // [sp+8h] [bp-824h] BYREF
  char threadname[16]; // [sp+808h] [bp-24h] BYREF
  device_drv *drv; // [sp+818h] [bp-14h]
  cgpu_info *cgpu; // [sp+81Ch] [bp-10h]
  int thr_id; // [sp+820h] [bp-Ch]
  thr_info *mythr; // [sp+824h] [bp-8h]

  mythr = (thr_info *)userdata;
  thr_id = *(_DWORD *)userdata;
  cgpu = *((cgpu_info **)userdata + 9);
  drv = cgpu->drv;
  snprintf(threadname, 16u, "%d/Miner", thr_id);
  RenameThread(threadname);
  thread_reportout(mythr);
  if ( !drv->thread_init(mythr) )
  {
    dev_error(cgpu, dev_reason::REASON_THREAD_FAIL_INIT);
  }
  else
  {
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      strcpy(tmp42, "Waiting on sem in miner thread");
      applog(7, tmp42, 0);
    }

    cgsem_wait(&mythr->sem, "cgminer.c", "miner_thread", 9741);
    cgpu->last_device_valid_work = time(nullptr);
    drv->hash_work(mythr);
    drv->thread_shutdown(mythr);
  }

  return nullptr;
}
