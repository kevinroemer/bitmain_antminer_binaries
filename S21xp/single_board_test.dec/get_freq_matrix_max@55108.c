float __cdecl get_freq_matrix_max(float *matrix, int len)
{
  float v2; // s1
  float result; // r0
  float *matrixa; // [sp+4h] [bp+4h]
  int i; // [sp+8h] [bp+8h]
  int max; // [sp+Ch] [bp+Ch]
  float maxa; // [sp+Ch] [bp+Ch]

  matrixa = matrix;
  max = *(_DWORD *)matrix;
  for ( i = 0; i < len; ++i )
  {
    v2 = matrixa[i];
    matrix = (float *)compare(*(float *)&matrix, *(float *)&len);
    if ( (unsigned __int8)matrix != 1 )
    {
      maxa = matrixa[i];
    }
  }

  LODWORD(result) = matrix;
  return result;
}
