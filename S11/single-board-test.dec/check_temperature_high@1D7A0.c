bool __fastcall check_temperature_high(int a1)
{
  FILE *v3; // [sp+8h] [bp+0h]
  unsigned __int8 asic_temperature_onechain; // [sp+Fh] [bp+7h]
  FILE *stream; // [sp+10h] [bp+8h]
  int j; // [sp+14h] [bp+Ch]
  int i; // [sp+18h] [bp+10h]
  unsigned __int8 v8; // [sp+1Fh] [bp+17h]

  if ( (unsigned __int8)is_S9_Hydro(a1) != 1 )
  {
    return 0;
  }

  if ( (unsigned int)log_level > 3 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: Enter into check_temperature_high\n", "driver-bitmain.c", 2483);
    }

    fclose(stream);
  }

  v8 = 0;
  byte_163B9DF = 3;
  byte_163B9E1 = 3;
  byte_163B9E3 = 3;
  byte_163B9DD = 3;
  byte_163BA27 = 0;
  byte_163BA37 = 0;
  byte_163BA47 = 0;
  byte_163BA17 = 0;
  byte_163BA28 = 8;
  byte_163BA38 = 8;
  byte_163BA48 = 8;
  byte_163BA18 = 8;
  byte_163BA29 = 16;
  byte_163BA39 = 16;
  byte_163BA49 = 16;
  byte_163BA19 = 16;
  for ( i = 0; i <= 15; ++i )
  {
    if ( *((_DWORD *)&cgpu + i + 640568) != 1 )
    {
      continue;
    }

    if ( fpga_version <= 13 && fpga_major_version <= 197 )
    {
      if ( i % 3 != 1 )
      {
        continue;
      }

LABEL_xD9E4:
      for ( j = 0; *(char *)(i + 23312855) > j; ++j )
      {
        asic_temperature_onechain = read_asic_temperature_onechain(i, *(_BYTE *)(8 * i + 20750452 + j + 2562419));
        if ( asic_temperature_onechain > (unsigned int)v8 )
        {
          v8 = asic_temperature_onechain;
        }
      }

      continue;
    }

    if ( i == 8 || i == 10 || i == 12 || i == 6 )
    {
      goto LABEL_xD9E4;
    }
  }

  if ( (unsigned int)log_level > 3 )
  {
    v3 = fopen(log_file, "a+");
    if ( v3 )
    {
      fprintf(v3, "%s:%d: The PCB MAX temperature is %d \n", "driver-bitmain.c", 2531, v8);
    }

    fclose(v3);
  }

  return v8 > 80u;
}
