float __cdecl get_var_matrix(float *matrix, int len)
{
  float v2; // s0
  float result; // r0
  int i; // [sp+10h] [bp+10h]
  float var; // [sp+14h] [bp+14h]

  var = 0.0;
  result = get_avg_matrix(matrix, len);
  for ( i = 0; i < len; ++i )
  {
    var = var + (float)((float)(matrix[i] - v2) * (float)(matrix[i] - v2));
  }

  return result;
}
