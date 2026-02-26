int __fastcall read_asic_temperature_onechain(int a1, unsigned __int8 a2)
{
  FILE *stream; // [sp+1Ch] [bp+Ch]
  int v6; // [sp+24h] [bp+14h]
  int v7; // [sp+24h] [bp+14h]
  unsigned __int8 v8; // [sp+2Bh] [bp+1Bh]
  unsigned int v9; // [sp+2Ch] [bp+1Ch]
  unsigned int v10; // [sp+2Ch] [bp+1Ch]

  v9 = 0;
  v8 = 0;
  enable_read_temperature_from_asic(a1, a2);
  check_one_asic_reg(a1, MISC_CONTROL, a2);
  do
  {
    v6 = check_one_asic_reg(a1, GENERAL_I2C_COMMAND, a2);
    ++v9;
  }
  while ( v6 < 0 && v9 < 3 );

  v10 = 0;
  if ( v6 >= 0 )
  {
    v8 = v6;
  }

  set_config(a1, 0, a2, (unsigned __int8)GENERAL_I2C_COMMAND, DEVICEADDR[a1] | 0x1000000);
  do
  {
    v7 = check_one_asic_reg(a1, GENERAL_I2C_COMMAND, a2);
    ++v10;
  }
  while ( v7 < 0 && v10 < 3 );

  if ( v7 >= 0 )
  {
    v8 = v7;
    if ( (unsigned int)log_level > 5 )
    {
      stream = fopen(log_file, "a+");
      if ( stream )
      {
        fprintf(
          stream,
          "%s:%d: ASIC[%d] local temperature is %d on Chain[%d]\n",
          "driver-bitmain.c",
          2472,
          a2,
          (char)v7,
          a1);
      }

      fclose(stream);
    }
  }

  return v8;
}
