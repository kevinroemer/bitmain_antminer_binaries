int clear_register_value_buf()
{
  pthread_mutex_lock(&reg_mutex);
  *(_DWORD *)reg_value_buf = 0;
  *(_DWORD *)(reg_value_buf + 4) = 0;
  *(_DWORD *)(reg_value_buf + 8) = 0;
  *(_DWORD *)(reg_value_buf + 12) = 0;
  memset((void *)(reg_value_buf + 40), 0, 4088u);
  return pthread_mutex_unlock(&reg_mutex);
}
