int __fastcall get_temperature_offset_value_from_asic(int a1)
{
  FILE *v3; // [sp+14h] [bp+Ch]
  FILE *v4; // [sp+18h] [bp+10h]
  FILE *stream; // [sp+1Ch] [bp+14h]
  int v6; // [sp+20h] [bp+18h]
  int v7; // [sp+20h] [bp+18h]
  int v8; // [sp+24h] [bp+1Ch]
  char v9; // [sp+2Ah] [bp+22h]
  unsigned int v10; // [sp+2Ch] [bp+24h]
  unsigned int v11; // [sp+2Ch] [bp+24h]
  unsigned int v12; // [sp+2Ch] [bp+24h]

  v10 = 0;
  printf("\n--- %s\n", "get_temperature_offset_value_from_asic");
  v8 = temp_chip_index[a1];
  enable_read_temperature_from_asic(a1, 2 * (v8 - 1));
  check_one_asic_reg(a1, MISC_CONTROL, 2 * (v8 - 1));
  do
  {
    ++v10;
  }
  while ( check_one_asic_reg(a1, GENERAL_I2C_COMMAND, 2 * (v8 - 1)) < 0 && v10 < 2 );

  v11 = 0;
  set_config(a1, 0, 2 * (v8 - 1), GENERAL_I2C_COMMAND, DEVICEADDR[a1] | 0x1000100);
  do
  {
    v6 = check_one_asic_reg(a1, GENERAL_I2C_COMMAND, 2 * (v8 - 1));
    ++v11;
  }
  while ( v6 < 0 && v11 < 2 );

  v12 = 0;
  v9 = v6;
  if ( (unsigned int)log_level > 3 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: Chain[%d] ASIC temperature is %d\n", "driver-bitmain.c", 6971, a1, (char)v6);
    }

    fclose(stream);
  }

  set_config(a1, 0, 2 * (v8 - 1), GENERAL_I2C_COMMAND, DEVICEADDR[a1] | 0x1000000);
  do
  {
    v7 = check_one_asic_reg(a1, GENERAL_I2C_COMMAND, 2 * (v8 - 1));
    ++v12;
  }
  while ( v7 < 0 && v12 < 2 );

  if ( (unsigned int)log_level > 3 )
  {
    v4 = fopen(log_file, "a+");
    if ( v4 )
    {
      fprintf(v4, "%s:%d: Chain[%d] PCB temperature is %d\n", "driver-bitmain.c", 6984, a1, (char)v7);
    }

    fclose(v4);
  }

  if ( v9 )
  {
    chip_temp_offset[a1] += v7 - v9;
  }
  else
  {
    chip_temp_offset[a1] += 30;
  }

  if ( (unsigned int)log_level > 3 )
  {
    v3 = fopen(log_file, "a+");
    if ( v3 )
    {
      fprintf(v3, "%s:%d: Chain[%d] new temp_offset_value = %d\n", "driver-bitmain.c", 6993, a1, chip_temp_offset[a1]);
    }

    fclose(v3);
  }

  return chip_temp_offset[a1];
}
