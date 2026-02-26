int __fastcall set_Voltage_S9_plus_plus_BM1387_54(unsigned __int8 a1, unsigned __int8 a2)
{
  int v3; // r3
  char v7; // [sp+10h] [bp+8h]
  char v8; // [sp+11h] [bp+9h]
  FILE *stream; // [sp+18h] [bp+10h]
  int v11; // [sp+24h] [bp+1Ch]

  v11 = 0;
  printf("voltage1 = %d\n", a2);
  if ( (a2 & 128u) == 0 )
  {
    if ( a2 == T9_18_chain_voltage[a1] )
    {
      return 1;
    }
    else
    {
      T9_18_chain_voltage[a1] = a2;
      while ( 1 )
      {
        v3 = v11++;
        if ( v3 > 2 )
        {
          break;
        }

        pthread_mutex_lock(&iic_mutex);
        T9_plus_write_pic_iic(0, 0, 0, a1, 85);
        T9_plus_write_pic_iic(0, 0, 0, a1, 170);
        T9_plus_write_pic_iic(0, 0, 0, a1, 7);
        T9_plus_write_pic_iic(0, 0, 0, a1, 16);
        T9_plus_write_pic_iic(0, 0, 0, a1, a2);
        T9_plus_write_pic_iic(0, 0, 0, a1, 0);
        T9_plus_write_pic_iic(0, 0, 0, a1, 0);
        T9_plus_write_pic_iic(0, 0, 0, a1, (unsigned __int16)(a2 + 23) >> 8);
        T9_plus_write_pic_iic(0, 0, 0, a1, (unsigned __int8)(a2 + 23));
        usleep(400000u);
        v7 = T9_plus_write_pic_iic(1, 0, 0, a1, 0);
        v8 = T9_plus_write_pic_iic(1, 0, 0, a1, 0);
        pthread_mutex_unlock(&iic_mutex);
        if ( v7 == 16 && v8 == 1 )
        {
          printf("\n--- %s ok!\n\n", "set_Voltage_S9_plus_plus_BM1387_54");
          AT24C02_save_voltage(a1, a2);
          sleep(5u);
          return 1;
        }

        if ( (unsigned int)log_level > 3 )
        {
          stream = fopen(log_file, "a+");
          if ( stream )
          {
            fprintf(
              stream,
              "%s:%d: %s failed on Chain[%d]!\n\n",
              "driver-bitmain.c",
              5995,
              "set_Voltage_S9_plus_plus_BM1387_54",
              a1);
          }

          fclose(stream);
        }

        sleep(1u);
      }

      return 0;
    }
  }
  else
  {
    printf("\n--- %s voltage1(%d) > 127 \n\n", "set_Voltage_S9_plus_plus_BM1387_54", a2);
    return 0;
  }
}
