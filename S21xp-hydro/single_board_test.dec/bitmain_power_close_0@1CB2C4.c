// Alternative name is 'bitmain_power_close.part.3'
int32_t bitmain_power_close_0()
{
  char tmp42[2052]; // [sp+0h] [bp-804h] BYREF

  pthread_mutex_lock(&power_mutex);
  strcpy(tmp42, "bitmain power close ===========\n");
  applog(3, tmp42, 0);
  iic_uninit(g_power_state.power_fd);
  memset(&g_power_state, 0, sizeof(g_power_state));
  return pthread_mutex_unlock(&power_mutex);
}
