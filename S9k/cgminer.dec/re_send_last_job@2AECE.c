void re_send_last_job()
{
  if ( last_job_buffer[0] != 23 )
  {
    pthread_mutex_lock(&reinit_mutex);
    pthread_mutex_unlock(&reinit_mutex);
  }
}
