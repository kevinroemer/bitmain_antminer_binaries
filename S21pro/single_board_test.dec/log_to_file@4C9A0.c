void __cdecl log_to_file(char *str, char *str_time)
{
  size_t v2; // r0
  size_t v3; // r0
  size_t size; // [sp+14h] [bp+Ch]

  if ( g_log_file )
  {
    pthread_mutex_lock(&file_mutex);
    snprintf(buff_11956, 1023u, "%s%s\n", str_time, str);
    v2 = strlen(buff_11956);
    size = fwrite(buff_11956, 1u, v2, g_log_file);
    fflush(g_log_file);
    if ( strlen(buff_11956) != size )
    {
      v3 = strlen(buff_11956);
      printf("warning:write log failed,write:%d,target:%d\n", size, v3);
    }

    pthread_mutex_unlock(&file_mutex);
  }
}
