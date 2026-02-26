int __fastcall set_default_temperature_offset_value(int a1)
{
  int result; // r0
  FILE *v3; // [sp+1Ch] [bp+Ch]
  FILE *stream; // [sp+20h] [bp+10h]
  int v5; // [sp+28h] [bp+18h]
  int v6; // [sp+2Ch] [bp+1Ch]
  int v7; // [sp+30h] [bp+20h]
  unsigned int v8; // [sp+34h] [bp+24h]
  unsigned int v9; // [sp+34h] [bp+24h]
  unsigned int v10; // [sp+34h] [bp+24h]

  v8 = 0;
  v7 = temp_chip_index[a1];
  if ( (unsigned int)log_level > 3 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(
        stream,
        "%s:%d: set default temp offset=%d on chip[%d] of chain[%d]\n",
        "driver-bitmain.c",
        7008,
        chip_temp_offset[a1],
        v7,
        a1);
    }

    fclose(stream);
  }

  v6 = DEVICEADDR[a1] | (unsigned __int8)chip_temp_offset[a1] | 0x1011100;
  enable_read_temperature_from_asic(a1, 2 * (v7 - 1));
  check_one_asic_reg(a1, MISC_CONTROL, 2 * (v7 - 1));
  do
  {
    ++v8;
  }
  while ( check_one_asic_reg(a1, GENERAL_I2C_COMMAND, 2 * (v7 - 1)) < 0 && v8 < 2 );

  v9 = 0;
  set_config(a1, 0, 2 * (v7 - 1), GENERAL_I2C_COMMAND, v6);
  do
  {
    ++v9;
  }
  while ( check_one_asic_reg(a1, GENERAL_I2C_COMMAND, 2 * (v7 - 1)) < 0 && v9 < 2 );

  v10 = 0;
  set_config(a1, 0, 2 * (v7 - 1), GENERAL_I2C_COMMAND, DEVICEADDR[a1] | 0x1001100);
  do
  {
    result = check_one_asic_reg(a1, GENERAL_I2C_COMMAND, 2 * (v7 - 1));
    v5 = result;
    ++v10;
  }
  while ( result < 0 && v10 < 2 );

  if ( (unsigned int)log_level > 3 )
  {
    v3 = fopen(log_file, "a+");
    if ( v3 )
    {
      fprintf(
        v3,
        "%s:%d: chain[%d] ret = 0x%x, read back offset is %d, %d\n",
        "driver-bitmain.c",
        7044,
        a1,
        v5,
        (char)v5,
        chip_temp_offset[a1]);
    }

    return fclose(v3);
  }

  return result;
}
