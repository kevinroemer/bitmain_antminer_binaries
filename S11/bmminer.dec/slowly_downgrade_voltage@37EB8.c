int __fastcall slowly_downgrade_voltage(int a1, int a2)
{
  int v4; // r4
  int result; // r0
  int v6; // r4
  int i; // r4
  FILE *v8; // r0
  FILE *v9; // r11
  FILE *v10; // r0
  FILE *v11; // r4
  FILE *v12; // r0
  FILE *v13; // r0
  FILE *v14; // r9
  FILE *v15; // r0
  FILE *v16; // r8

  v4 = (int)((364.0704 / ((double)write_EEPROM_iic(1, 1, 144, a1, 0) + 30.72) + 32.79) * 100.0 / 4.75);
  result = 1717986919 * v4;
  v6 = 10 * (v4 / 10);
  if ( (unsigned int)log_level > 3 )
  {
    v13 = fopen(log_file, "a+");
    v14 = v13;
    if ( v13 )
    {
      fprintf(
        v13,
        "%s:%d:%s: chain[%d] current_voltage_value = %d\n",
        "driver-btm-c5.c",
        12021,
        "slowly_downgrade_voltage",
        a1,
        v6);
    }

    result = fclose(v14);
    if ( (unsigned int)log_level > 3 )
    {
      v15 = fopen(log_file, "a+");
      v16 = v15;
      if ( v15 )
      {
        fprintf(
          v15,
          "%s:%d:%s: chain[%d] target_voltage_value = %d\n",
          "driver-btm-c5.c",
          12022,
          "slowly_downgrade_voltage",
          a1,
          a2);
      }

      result = fclose(v16);
    }
  }

  if ( (unsigned int)(a2 - 500) > 700 )
  {
    if ( (unsigned int)log_level > 1 )
    {
      v12 = fopen(log_file, "a+");
      v11 = v12;
      if ( v12 )
      {
        fprintf(v12, "%s:%d:%s: target voltage invalid\n", "driver-btm-c5.c", 12026, "slowly_downgrade_voltage");
      }

      return j_fclose(v11);
    }
  }
  else
  {
    for ( i = v6 - 10; a2 <= i; result = sleep(3u) )
    {
      while ( 1 )
      {
        pthread_mutex_lock(&iic_mutex);
        pthread_mutex_unlock(&iic_mutex);
        if ( (unsigned int)log_level > 3 )
        {
          break;
        }

        i -= 10;
        result = sleep(3u);
        if ( a2 > i )
        {
          goto LABEL_x37FBA;
        }
      }

      v8 = fopen(log_file, "a+");
      v9 = v8;
      if ( v8 )
      {
        fprintf(
          v8,
          "%s:%d:%s: chain[%d] set voltage to %d\n",
          "driver-btm-c5.c",
          12039,
          "slowly_downgrade_voltage",
          a1,
          i);
      }

      i -= 10;
      fclose(v9);
    }

LABEL_x37FBA:
    if ( (unsigned int)log_level > 1 )
    {
      v10 = fopen(log_file, "a+");
      v11 = v10;
      if ( v10 )
      {
        fprintf(
          v10,
          "%s:%d:%s: chain[%d] set working voltage to %d\n",
          "driver-btm-c5.c",
          12049,
          "slowly_downgrade_voltage",
          a1,
          a2);
        return j_fclose(v11);
      }

      return j_fclose(v11);
    }
  }

  return result;
}
