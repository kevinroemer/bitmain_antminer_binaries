void __cdecl log_to_filex(char *str, char *str_time)
{
  size_t v2; // r0
  size_t v3; // r0
  size_t size; // [sp+Ch] [bp+Ch]

  if ( g_log_file )
  {
    pthread_mutex_lock(&file_mutex);
    snprintf(buff_11911, 1023u, "%s", str);
    v2 = strlen(buff_11911);
    size = fwrite(buff_11911, 1u, v2, g_log_file);
    fflush(g_log_file);
    if ( size != strlen(buff_11911) )
    {
      v3 = strlen(buff_11911);
      printf("warning:write log failed,write:%d,target:%d\n", size, v3);
    }

    pthread_mutex_unlock(&file_mutex);
  }
}
