void wake_gws()
{
  mutex_lock_0(stgd_lock, "cgminer.c", "wake_gws", 5275);
  pthread_cond_signal(&gws_cond);
  mutex_unlock_0(stgd_lock, "cgminer.c", "wake_gws", 5277);
}
