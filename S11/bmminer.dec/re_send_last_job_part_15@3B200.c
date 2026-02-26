int re_send_last_job_part_15()
{
  pthread_mutex_lock(&reinit_mutex);
  send_job((unsigned __int8 *)last_job_buffer);
  return j_pthread_mutex_unlock(&reinit_mutex);
}
