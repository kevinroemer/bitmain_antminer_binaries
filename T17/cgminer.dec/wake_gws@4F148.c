void wake_gws()
{
  mutex_lock_1(stgd_lock, "cgminer.c", "wake_gws", 5346);
  pthread_cond_signal(&gws_cond);
  mutex_unlock_1(stgd_lock, "cgminer.c", "wake_gws", 5348);
}
