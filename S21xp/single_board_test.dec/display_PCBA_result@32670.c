void __cdecl display_PCBA_result(void *value, uint8_t row, uint8_t clomun, bool is_float)
{
  int v4; // r3
  int v5; // r3
  char time_stamp[48]; // [sp+10h] [bp+8h] BYREF
  int temp_j_0; // [sp+40h] [bp+38h]
  uint16_t *matrix_0; // [sp+44h] [bp+3Ch]
  int temp_j; // [sp+48h] [bp+40h]
  float *matrix; // [sp+4Ch] [bp+44h]
  int j; // [sp+50h] [bp+48h]
  int i; // [sp+54h] [bp+4Ch]

  if ( is_float )
  {
    matrix = (float *)value;
    for ( i = 0; row > i; ++i )
    {
      for ( j = 0; clomun > j; ++j )
      {
        if ( (i & 1) != 0 )
        {
          v4 = clomun - j - 1;
        }
        else
        {
          v4 = j;
        }

        temp_j = v4;
        printf("%7.4f ", matrix[v4 + i * clomun]);
        snprintf(tmp1_13265, 256u, "%7.4f ", matrix[temp_j + i * clomun]);
        log_to_filex(tmp1_13265, time_stamp);
      }

      putchar(10);
      strcpy(tmp1_13270, "\n");
      log_to_filex(tmp1_13270, time_stamp);
    }
  }
  else
  {
    matrix_0 = (uint16_t *)value;
    for ( i = 0; row > i; ++i )
    {
      for ( j = 0; clomun > j; ++j )
      {
        if ( (i & 1) != 0 )
        {
          v5 = clomun - j - 1;
        }
        else
        {
          v5 = j;
        }

        temp_j_0 = v5;
        printf("%5d ", matrix_0[v5 + i * clomun]);
        snprintf(tmp1_13277, 256u, "%5d ", matrix_0[temp_j_0 + i * clomun]);
        log_to_filex(tmp1_13277, time_stamp);
      }

      putchar(10);
      strcpy(tmp1_13282, "\n");
      log_to_filex(tmp1_13282, time_stamp);
    }
  }
}
