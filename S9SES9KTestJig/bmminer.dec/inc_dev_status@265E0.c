void __cdecl inc_dev_status(int max_fan, int max_temp)
{
  mutex_lock_0(&stats_lock, "cgminer.c", "inc_dev_status", 8666);
  g_max_fan = max_fan;
  g_max_temp = max_temp;
  mutex_unlock_0(&stats_lock, "cgminer.c", "inc_dev_status", 8669);
}
