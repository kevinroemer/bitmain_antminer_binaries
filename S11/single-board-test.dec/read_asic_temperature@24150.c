int __fastcall read_asic_temperature(int a1)
{
  FILE *stream; // [sp+14h] [bp+Ch]
  int v4; // [sp+18h] [bp+10h]
  int v5; // [sp+1Ch] [bp+14h]
  char v6; // [sp+23h] [bp+1Bh]
  unsigned int v7; // [sp+24h] [bp+1Ch]
  unsigned int v8; // [sp+24h] [bp+1Ch]

  v7 = 0;
  v4 = temp_chip_index[a1];
  enable_read_temperature_from_asic(a1, 2 * (v4 - 1));
  check_one_asic_reg(a1, MISC_CONTROL, 2 * (v4 - 1));
  do
  {
    ++v7;
  }
  while ( check_one_asic_reg(a1, GENERAL_I2C_COMMAND, 2 * (v4 - 1)) < 0 && v7 < 2 );

  v8 = 0;
  set_config(a1, 0, 2 * (v4 - 1), GENERAL_I2C_COMMAND, DEVICEADDR[a1] | 0x1000100);
  do
  {
    v5 = check_one_asic_reg(a1, GENERAL_I2C_COMMAND, 2 * (v4 - 1));
    ++v8;
  }
  while ( v5 < 0 && v8 < 2 );

  if ( v5 < 0 )
  {
    return -23;
  }
  else
  {
    v6 = v5;
    if ( (unsigned int)log_level > 3 )
    {
      stream = fopen(log_file, "a+");
      if ( stream )
      {
        fprintf(stream, "%s:%d: ASIC temperature is %d on Chain[%d]\n", "driver-bitmain.c", 7082, (char)v5, a1);
      }

      fclose(stream);
    }
  }

  return v6;
}
