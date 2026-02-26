int __fastcall work_list_find(char a1, void *a2)
{
  int i; // [sp+Ch] [bp+Ch]

  pthread_mutex_lock(&g_work_list_mutex);
  for ( i = 0; i <= 9; ++i )
  {
    if ( a1 == g_work_list[141 * i] )
    {
      memcpy(a2, &g_work_list[141 * i + 1], 140u);
      return pthread_mutex_unlock(&g_work_list_mutex);
    }
  }

  return pthread_mutex_unlock(&g_work_list_mutex);
}
