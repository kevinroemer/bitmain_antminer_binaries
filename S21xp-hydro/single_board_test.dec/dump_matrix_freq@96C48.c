void __cdecl dump_matrix_freq(float *matrix, int row, int cloumn)
{
  int matrix_asis_addr[216]; // [sp+10h] [bp+10h] BYREF
  float matrix_pcba[216]; // [sp+370h] [bp+370h] BYREF
  int j; // [sp+6D0h] [bp+6D0h]
  int i; // [sp+6D4h] [bp+6D4h]

  puts("============matrix freq==============");
  memset(matrix_pcba, 0, sizeof(matrix_pcba));
  memset(matrix_asis_addr, 0, sizeof(matrix_asis_addr));
  for ( i = 0; i < row; ++i )
  {
    printf("%6d ", i);
    for ( j = 0; j < cloumn; ++j )
    {
      if ( (i & 1) != 0 )
      {
        matrix_pcba[i + row * j] = matrix[j + i * cloumn];
        matrix_asis_addr[row * j + i] = i * cloumn + j;
      }
      else
      {
        matrix_pcba[i + row * j] = matrix[cloumn * (i + 1) - 1 - j];
        matrix_asis_addr[row * j + i] = cloumn * (i + 1) - 1 - j;
      }
    }
  }

  putchar(10);
  for ( i = 0; i < cloumn; ++i )
  {
    for ( j = 0; j < row; ++j )
    {
      printf("%3.2f ", matrix_pcba[j + row * i]);
    }

    putchar(10);
  }

  puts("addr map:");
  for ( i = 0; i < cloumn; ++i )
  {
    for ( j = 0; j < row; ++j )
    {
      printf("%d ", matrix_asis_addr[row * i + j]);
    }

    putchar(10);
  }

  puts("============matrix freq==============");
}
