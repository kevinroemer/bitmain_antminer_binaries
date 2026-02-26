void __cdecl display_PCBA_result(void *value, uint8_t row, uint8_t clomun, bool is_float)
{
  double v4; // d7
  int v5; // r3
  float matrix_pcba[216]; // [sp+8h] [bp+8h] BYREF
  uint16_t *matrix_0; // [sp+368h] [bp+368h]
  float *matrix; // [sp+36Ch] [bp+36Ch]
  int j; // [sp+370h] [bp+370h]
  int i; // [sp+374h] [bp+374h]

  if ( is_float )
  {
    matrix = (float *)value;
    memset(matrix_pcba, 0, sizeof(matrix_pcba));
    for ( i = 0; row > i; ++i )
    {
      sub_4B38C("%7d ");
      for ( j = 0; clomun > j; ++j )
      {
        if ( (i & 1) != 0 )
        {
          matrix_pcba[i + j * row] = matrix[j + i * clomun];
        }
        else
        {
          matrix_pcba[i + j * row] = matrix[(i + 1) * clomun - 1 - j];
        }
      }
    }

    putchar(10);
    for ( i = 0; clomun > i; ++i )
    {
      for ( j = 0; row > j; ++j )
      {
        v4 = matrix_pcba[j + i * row];
        sub_4B38C("%7.4f ");
      }

      putchar(10);
    }
  }
  else
  {
    matrix_0 = (uint16_t *)value;
    memset(matrix_pcba, 0, 432u);
    for ( i = 0; row > i; ++i )
    {
      sub_4B38C("%5d ");
      for ( j = 0; clomun > j; ++j )
      {
        if ( (i & 1) != 0 )
        {
          *((_WORD *)matrix_pcba + j * row + i) = matrix_0[j + i * clomun];
        }
        else
        {
          *((_WORD *)matrix_pcba + j * row + i) = matrix_0[(i + 1) * clomun - 1 - j];
        }
      }
    }

    putchar(10);
    for ( i = 0; clomun > i; ++i )
    {
      for ( j = 0; row > j; ++j )
      {
        v5 = *((unsigned __int16 *)matrix_pcba + i * row + j);
        sub_4B38C("%5d ");
      }

      putchar(10);
    }
  }
}
