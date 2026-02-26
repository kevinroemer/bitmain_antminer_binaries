void get_avg_voltage()
{
  double v0; // d0
  int v1; // r3
  double v2; // d9
  unsigned __int8 *v3; // r4
  int v4; // r5
  FILE *v5; // r0
  FILE *v6; // r11
  int v7; // s15
  FILE *v8; // r0
  FILE *v9; // r4

  v1 = total_exist_chain_num;
  v2 = 0.0;
  if ( total_exist_chain_num > 0 )
  {
    v3 = (unsigned __int8 *)&exist_chain;
    v4 = 0;
    do
    {
      while ( 1 )
      {
        ++v4;
        pthread_mutex_lock(&iic_mutex);
        dsPIC33EP16GS202_pic_get_an_voltage2(*v3);
        pthread_mutex_unlock(&iic_mutex);
        if ( (unsigned int)log_level > 3 )
        {
          break;
        }

        v1 = total_exist_chain_num;
        v3 += 4;
        v2 = v2 + v0;
        if ( total_exist_chain_num <= v4 )
        {
          goto LABEL_xF52;
        }
      }

      v5 = fopen(log_file, "a+");
      v6 = v5;
      if ( v5 )
      {
        fprintf(v5, "%s:%d:%s: board[%d] voltage: %f\n", "power.c", 565, "get_avg_voltage", *(_DWORD *)v3, v0);
      }

      v3 += 4;
      fclose(v6);
      v1 = total_exist_chain_num;
      v2 = v2 + v0;
    }
    while ( total_exist_chain_num > v4 );
  }

LABEL_xF52:
  v7 = v1;
  if ( (unsigned int)log_level > 3 )
  {
    v8 = fopen(log_file, "a+");
    v9 = v8;
    if ( v8 )
    {
      fprintf(v8, "%s:%d:%s: avg voltage: %f\n", "power.c", 571, "get_avg_voltage", v2 / (double)v7);
    }

    fclose(v9);
  }
}
