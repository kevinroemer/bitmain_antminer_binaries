void get_avg_voltage()
{
  double v0; // d0
  FILE *v1; // [sp+14h] [bp+4h]
  double v2; // [sp+18h] [bp+8h]
  FILE *stream; // [sp+24h] [bp+14h]
  int i; // [sp+34h] [bp+24h]
  double v5; // [sp+38h] [bp+28h]

  v5 = 0.0;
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
        fprintf(stream, "%s:%d: board[%d] voltage: %f\n", "power.c", 566, exist_chain[i], v0);
      }

      fclose(stream);
    }

    v5 = v5 + v0;
  }

  v2 = v5 / (double)total_exist_chain_num;
  if ( (unsigned int)log_level > 3 )
  {
    v1 = fopen(log_file, "a+");
    if ( v1 )
    {
      fprintf(v1, "%s:%d: avg voltage: %f\n", "power.c", 572, v2);
    }

    fclose(v1);
  }
}
