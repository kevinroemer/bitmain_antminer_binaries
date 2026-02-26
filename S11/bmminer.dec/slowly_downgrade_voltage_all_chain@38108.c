int __fastcall slowly_downgrade_voltage_all_chain(int result)
{
  int v1; // r11
  int v2; // r4
  unsigned __int8 *v3; // r5
  int v4; // s13
  int v5; // kr00_4
  int v6; // r8
  int v7; // r9
  int v8; // r8
  FILE *v9; // r0
  FILE *v10; // r9
  FILE *v11; // r0
  FILE *v12; // r0
  FILE *v13; // r10
  FILE *v14; // r0
  FILE *v15; // r4
  FILE *v16; // r0
  FILE *v17; // r8
  FILE *stream; // [sp+10h] [bp-Ch]
  unsigned __int8 *v19; // [sp+14h] [bp-8h]

  v19 = (unsigned __int8 *)result;

LABEL_x12C:
  v1 = 0;
  v2 = 0;
  v3 = v19;
  while ( 1 )
  {
    while ( *(_DWORD *)(dev + 4 * (v2 + 2)) != 1 )
    {
LABEL_x142:
      ++v2;
      ++v3;
      if ( v2 == 16 )
      {
        goto LABEL_x26E;
      }
    }

    if ( (unsigned int)log_level > 5 )
    {
      v16 = fopen(log_file, "a+");
      v17 = v16;
      if ( v16 )
      {
        fprintf(
          v16,
          "%s:%d:%s: vol_list[%d] = %d\n",
          "driver-btm-c5.c",
          12072,
          "slowly_downgrade_voltage_all_chain",
          v2,
          *v3);
      }

      fclose(v17);
    }

    v4 = (int)((364.0704 / ((double)write_EEPROM_iic(1, 1, 144, v2, 0) + 30.72) + 32.79) * 100.0 / 4.75);
    v5 = (int)((364.0704 / ((double)*v3 + 30.72) + 32.79) * 100.0 / 4.75);
    result = v5 >> 31;
    v6 = 10 * (v4 / 10);
    v7 = 10 * (v5 / 10);
    if ( (unsigned int)log_level > 5 )
    {
      v11 = fopen(log_file, "a+");
      stream = v11;
      if ( v11 )
      {
        fprintf(
          v11,
          "%s:%d:%s: chain[%d] current_voltage_value = %d\n",
          "driver-btm-c5.c",
          12077,
          "slowly_downgrade_voltage_all_chain",
          v2,
          v6);
      }

      result = fclose(stream);
      if ( (unsigned int)log_level > 5 )
      {
        break;
      }
    }

    if ( (unsigned int)(v7 - 500) > 700 )
    {
      goto LABEL_x310;
    }

LABEL_x1FC:
    v8 = v6 - 10;
    if ( v8 < v7 )
    {
      goto LABEL_x142;
    }

    pthread_mutex_lock(&iic_mutex);
    result = pthread_mutex_unlock(&iic_mutex);
    if ( (unsigned int)log_level <= 3 )
    {
      v1 = 1;
      goto LABEL_x142;
    }

    v9 = fopen(log_file, "a+");
    v10 = v9;
    if ( v9 )
    {
      fprintf(
        v9,
        "%s:%d:%s: chain[%d] set voltage to %d\n",
        "driver-btm-c5.c",
        12093,
        "slowly_downgrade_voltage_all_chain",
        v2,
        v8);
    }

    ++v2;
    result = fclose(v10);
    v1 = 1;
    ++v3;
    if ( v2 == 16 )
    {
LABEL_x26E:
      if ( !v1 )
      {
        return result;
      }

      result = sleep(3u);
      goto LABEL_x12C;
    }
  }

  v12 = fopen(log_file, "a+");
  v13 = v12;
  if ( v12 )
  {
    fprintf(
      v12,
      "%s:%d:%s: chain[%d] target_voltage_value = %d\n",
      "driver-btm-c5.c",
      12078,
      "slowly_downgrade_voltage_all_chain",
      v2,
      v7);
  }

  result = fclose(v13);
  if ( (unsigned int)(v7 - 500) <= 700 )
  {
    goto LABEL_x1FC;
  }

LABEL_x310:
  if ( (unsigned int)log_level > 1 )
  {
    v14 = fopen(log_file, "a+");
    v15 = v14;
    if ( v14 )
    {
      fprintf(v14, "%s:%d:%s: target voltage invalid\n", "driver-btm-c5.c", 12082, "slowly_downgrade_voltage_all_chain");
    }

    return j_fclose(v15);
  }

  return result;
}
