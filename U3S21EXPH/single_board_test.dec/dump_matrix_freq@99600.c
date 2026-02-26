void __cdecl dump_matrix_freq(float *matrix, int row, int cloumn)
{
  double v3; // d7
  int v4; // r3
  int matrix_asis_addr[216]; // [sp+10h] [bp+10h] BYREF
  float matrix_pcba[216]; // [sp+370h] [bp+370h] BYREF
  int j; // [sp+6D0h] [bp+6D0h]
  int i; // [sp+6D4h] [bp+6D4h]

  sub_4B504("============matrix freq==============");
  memset(matrix_pcba, 0, sizeof(matrix_pcba));
  memset(matrix_asis_addr, 0, sizeof(matrix_asis_addr));
  for ( i = 0; i < row; ++i )
  {
    sub_4B38C("%6d ");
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
      v3 = matrix_pcba[j + row * i];
      sub_4B38C("%3.2f ");
    }

    putchar(10);
  }

  sub_4B504("addr map:");
  for ( i = 0; i < cloumn; ++i )
  {
    for ( j = 0; j < row; ++j )
    {
      v4 = matrix_asis_addr[row * i + j];
      sub_4B38C("%d ");
    }

    putchar(10);
  }

  sub_4B504("============matrix freq==============");
}
