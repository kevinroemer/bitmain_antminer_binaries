void *__cdecl pic_heart_beat_func(void *arg)
{
  bool check_set_voltage_flag; // [sp+Eh] [bp+Eh]
  uint8_t i; // [sp+Fh] [bp+Fh]

  while ( 1 )
  {
    pthread_mutex_lock(&set_voltage_lock);
    check_set_voltage_flag = set_voltage_flag;
    pthread_mutex_unlock(&set_voltage_lock);
    if ( !check_set_voltage_flag )
    {
      for ( i = 0; i <= 15u; ++i )
      {
        if ( dev->chain_exist[i] )
        {
          if ( !pattern_info_t.stop_heart_beat[i] )
          {
            pic_heart_beat_each_chain(i);
          }
        }
      }
    }

    sleep(10u);
  }
}
