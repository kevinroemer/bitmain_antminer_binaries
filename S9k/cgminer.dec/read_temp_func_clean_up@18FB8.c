void __cdecl read_temp_func_clean_up(void *arg)
{
  pthread_mutex_unlock(&reopen_core);
}
