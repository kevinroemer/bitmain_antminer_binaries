void get_min_voltage()
{
  double v0; // d0
  unsigned __int8 *v1; // r4
  int v2; // r5
  double v3; // d8
  FILE *v4; // r0
  FILE *v5; // r11
  FILE *v6; // r0
  FILE *v7; // r4

  if ( total_exist_chain_num <= 0 )
  {
    v3 = 20.0;
  }
  else
  {
    v1 = (unsigned __int8 *)&exist_chain;
    v2 = 0;
    v3 = 20.0;
    do
    {
      ++v2;
      pthread_mutex_lock(&iic_mutex);
      dsPIC33EP16GS202_pic_get_an_voltage2(*v1);
      pthread_mutex_unlock(&iic_mutex);
      if ( (unsigned int)log_level > 3 )
      {
        v4 = fopen(log_file, "a+");
        v5 = v4;
        if ( v4 )
        {
          fprintf(v4, "%s:%d:%s: board[%d] voltage: %f\n", "power.c", 587, "get_min_voltage", *(_DWORD *)v1, v0);
        }

        fclose(v5);
      }

      v1 += 4;
      if ( v0 < v3 )
      {
        v3 = v0;
      }
    }
    while ( total_exist_chain_num > v2 );
  }

  if ( (unsigned int)log_level > 3 )
  {
    v6 = fopen(log_file, "a+");
    v7 = v6;
    if ( v6 )
    {
      fprintf(v6, "%s:%d:%s: min voltage: %f\n", "power.c", 593, "get_min_voltage", v3);
    }

    fclose(v7);
  }
}
