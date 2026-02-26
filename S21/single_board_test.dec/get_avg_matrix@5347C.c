float __cdecl get_avg_matrix(float *matrix, int len)
{
  float result; // r0
  int i; // [sp+8h] [bp+8h]
  float total; // [sp+Ch] [bp+Ch]

  total = 0.0;
  for ( i = 0; i < len; ++i )
  {
    total = total + matrix[i];
  }

  LODWORD(result) = matrix;
  return result;
}
