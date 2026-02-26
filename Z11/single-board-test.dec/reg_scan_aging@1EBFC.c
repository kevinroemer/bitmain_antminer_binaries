int reg_scan_aging()
{
  pthread_t v0; // r0
  int i; // [sp+4h] [bp+4h]

  v0 = pthread_self();
  pthread_detach(v0);
  while ( alive == 1 )
  {
    sleep(1u);
    pthread_mutex_lock(&reg_scan_mutex);
    for ( i = 0; i <= 99; ++i )
    {
      if ( reg_scan_items[3 * i + 2] >= 0 )
      {
        --reg_scan_items[3 * i + 2];
      }
    }

    pthread_mutex_unlock(&reg_scan_mutex);
  }

  return 0;
}
