int __fastcall work_list_insert(char a1, const void *a2)
{
  pthread_mutex_lock(&g_work_list_mutex);
  g_work_list[141 * g_work_list_insert_index] = a1;
  memcpy(&g_work_list[141 * g_work_list_insert_index + 1], a2, 140u);
  if ( ++g_work_list_insert_index > 9 )
  {
    g_work_list_insert_index = 0;
  }

  return pthread_mutex_unlock(&g_work_list_mutex);
}
