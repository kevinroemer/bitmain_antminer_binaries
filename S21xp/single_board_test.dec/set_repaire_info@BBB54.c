void __cdecl set_repaire_info(repaire_info_t *p_repaire)
{
  if ( p_repaire )
  {
    pthread_mutex_lock(&sync_mutex);
    memcpy(&g_repaire_info, p_repaire, sizeof(g_repaire_info));
    pthread_mutex_unlock(&sync_mutex);
  }
}
