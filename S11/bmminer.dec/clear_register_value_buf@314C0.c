int clear_register_value_buf()
{
  pthread_mutex_lock(&reg_mutex);
  reg_value_buf = 0;
  dword_816748 = 0;
  dword_81674C = 0;
  return j_pthread_mutex_unlock(&reg_mutex);
}
