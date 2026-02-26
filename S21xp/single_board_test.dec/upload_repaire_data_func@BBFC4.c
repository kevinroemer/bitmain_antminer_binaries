void *__cdecl __noreturn upload_repaire_data_func(void *arg)
{
  repaire_info_t m_repaire_info; // [sp+8h] [bp+8h] BYREF

  while ( 1 )
  {
    memset(&m_repaire_info, 0, sizeof(m_repaire_info));
    sem_wait(&sem_upload);
    pthread_mutex_lock(&sync_mutex);
    memcpy(&m_repaire_info, &g_repaire_info, sizeof(m_repaire_info));
    pthread_mutex_unlock(&sync_mutex);
    sleep(1u);
    upload_res = upload_data_to_server(&m_repaire_info);
    sem_post(&sem_upload_over);
  }
}
