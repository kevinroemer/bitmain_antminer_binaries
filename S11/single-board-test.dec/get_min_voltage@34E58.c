void get_min_voltage()
{
  double v0; // d0
  FILE *v1; // [sp+10h] [bp+0h]
  FILE *stream; // [sp+14h] [bp+4h]
  int i; // [sp+24h] [bp+14h]
  double v4; // [sp+28h] [bp+18h]

  v4 = 20.0;
  for ( i = 0; i < total_exist_chain_num; ++i )
  {
    pthread_mutex_lock(&iic_mutex);
    dsPIC33EP16GS202_pic_get_an_voltage2((unsigned __int8)exist_chain[i]);
    pthread_mutex_unlock(&iic_mutex);
    if ( (unsigned int)log_level > 3 )
    {
      stream = fopen(log_file, "a+");
      if ( stream )
      {
        fprintf(stream, "%s:%d: board[%d] voltage: %f\n", "power.c", 588, exist_chain[i], v0);
      }

      fclose(stream);
    }

    if ( v4 > v0 )
    {
      v4 = v0;
    }
  }

  if ( (unsigned int)log_level > 3 )
  {
    v1 = fopen(log_file, "a+");
    if ( v1 )
    {
      fprintf(v1, "%s:%d: min voltage: %f\n", "power.c", 594, v4);
    }

    fclose(v1);
  }
}
