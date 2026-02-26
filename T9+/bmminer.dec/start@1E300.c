void *__fastcall start(void *userdata)
{
  cgpu_info *v2; // r8
  device_drv *drv; // r7
  time_t v4; // r0
  void (*hash_work)(thr_info *); // r3
  char threadname[16]; // [sp+0h] [bp-810h] BYREF
  char tmp42[2048]; // [sp+10h] [bp-800h] BYREF

  v2 = *((cgpu_info **)userdata + 9);
  drv = v2->drv;
  snprintf(threadname, 16u, "%d/Miner", *(_DWORD *)userdata);
  RenameThread(threadname);
  thread_reportout((thr_info *)userdata);
  if ( ((int (__fastcall *)(void *))drv->thread_init)(userdata) )
  {
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      strcpy(tmp42, "Waiting on sem in miner thread");
      applog(7, tmp42, 0);
    }

    cgsem_wait((cgsem_t *)userdata + 1, "cgminer.c", "miner_thread", 9656);
    v4 = time(nullptr);
    hash_work = drv->hash_work;
    v2->last_device_valid_work = v4;
    hash_work((thr_info *)userdata);
    drv->thread_shutdown((thr_info *)userdata);
  }
  else
  {
    dev_error(v2, dev_reason::REASON_THREAD_FAIL_INIT);
  }

  return nullptr;
}
