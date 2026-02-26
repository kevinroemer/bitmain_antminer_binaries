int __cdecl restart_wait(thr_info *thr, unsigned int mstime)
{
  timespec abstime; // [sp+Ch] [bp+Ch] BYREF
  timeval now; // [sp+14h] [bp+14h] BYREF
  timeval then; // [sp+1Ch] [bp+1Ch]
  timeval tdiff; // [sp+24h] [bp+24h]
  int rc; // [sp+2Ch] [bp+2Ch]

  tdiff.tv_sec = mstime / 1000;
  tdiff.tv_usec = 1000 * mstime - 1000000 * (mstime / 1000);
  cgtime(&now);
  then.tv_sec = now.tv_sec + tdiff.tv_sec;
  then.tv_usec = now.tv_usec + tdiff.tv_usec;
  if ( now.tv_usec + tdiff.tv_usec > 999999 )
  {
    ++then.tv_sec;
    then.tv_usec -= 1000000;
  }

  abstime.tv_sec = then.tv_sec;
  abstime.tv_nsec = 1000 * then.tv_usec;
  mutex_lock_0(&restart_lock, "cgminer.c", "restart_wait", 5328);
  if ( thr->work_restart )
  {
    rc = 0;
  }
  else
  {
    rc = pthread_cond_timedwait(&restart_cond, &restart_lock, &abstime);
  }

  mutex_unlock_0(&restart_lock, "cgminer.c", "restart_wait", 5338);
  return rc;
}
