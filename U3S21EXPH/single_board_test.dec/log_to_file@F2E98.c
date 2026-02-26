void __cdecl log_to_file(char *str, char *str_time)
{
  size_t v2; // r0
  size_t size; // [sp+14h] [bp+Ch]

  if ( g_log_file )
  {
    sub_4B294(&file_mutex);
    sub_4B58C(buff_12363, 1023u, "%s%s\n");
    v2 = sub_4B2A4(buff_12363);
    size = sub_4B3FC(buff_12363, 1u, v2, g_log_file);
    sub_4B27C(g_log_file);
    if ( sub_4B2A4(buff_12363) != size )
    {
      sub_4B2A4(buff_12363);
      sub_4B38C("warning:write log failed,write:%d,target:%d\n");
    }

    pthread_mutex_unlock(&file_mutex);
  }
}
