float __cdecl get_freq_matrix_min(float *matrix, int len)
{
  float v2; // s1
  float result; // r0
  float *matrixa; // [sp+4h] [bp+4h]
  int i; // [sp+8h] [bp+8h]
  int min; // [sp+Ch] [bp+Ch]
  float mina; // [sp+Ch] [bp+Ch]

  matrixa = matrix;
  min = *(_DWORD *)matrix;
  for ( i = 0; i < len; ++i )
  {
    v2 = matrixa[i];
    matrix = (float *)compare(*(float *)&matrix, *(float *)&len);
    if ( matrix )
    {
      mina = matrixa[i];
    }
  }

  LODWORD(result) = matrix;
  return result;
}
