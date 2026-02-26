int set_fan_by_temp()
{
  int result; // r0
  FILE *v1; // [sp+8h] [bp+0h]
  FILE *stream; // [sp+Ch] [bp+4h]
  char asic_temperature; // [sp+13h] [bp+Bh]
  int v4; // [sp+14h] [bp+Ch]
  char v5; // [sp+1Ah] [bp+12h]
  char v6; // [sp+1Bh] [bp+13h]
  int i; // [sp+1Ch] [bp+14h]

  v4 = 100;
  v6 = 0;
  v5 = 125;
  for ( i = 0; i <= 15; ++i )
  {
    if ( *((_DWORD *)&cgpu + i + 640568) )
    {
      if ( !*(_BYTE *)(i + 27523756) )
      {
        asic_temperature = read_asic_temperature(i);
        if ( asic_temperature > board_temp[i] )
        {
          board_temp[i] = asic_temperature;
        }

        if ( v6 < asic_temperature )
        {
          v6 = asic_temperature;
        }

        if ( v5 > asic_temperature )
        {
          v5 = asic_temperature;
        }
      }
    }
  }

  if ( (unsigned int)log_level > 3 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: get top_temp=%d low_temp=%d\n", "main.c", 3414, v6, v5);
    }

    fclose(stream);
  }

  if ( v6 && v5 )
  {
    if ( v5 > 74 )
    {
      if ( v5 > 75 )
      {
        v4 = v5 - 45;
      }
    }
    else
    {
      v4 = 30;
    }
  }
  else
  {
    v4 = 100;
  }

  if ( v6 > 85 )
  {
    v4 = 100;
  }

  result = set_PWM(v4);
  if ( (unsigned int)log_level > 3 )
  {
    v1 = fopen(log_file, "a+");
    if ( v1 )
    {
      fprintf(v1, "%s:%d: set fan PWM=%d\n", "main.c", 3447, v4);
    }

    return fclose(v1);
  }

  return result;
}
