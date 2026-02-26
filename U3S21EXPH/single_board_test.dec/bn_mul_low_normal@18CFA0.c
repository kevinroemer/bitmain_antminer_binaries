unsigned int *__fastcall bn_mul_low_normal(unsigned int *a1, unsigned int *a2, unsigned int *a3, int a4)
{
  unsigned int *v4; // r4
  int v6; // r6
  unsigned int *v7; // r5
  unsigned int *result; // r0
  int v10; // r7
  int v11; // r10
  int v12; // r9
  int v13; // r2
  int v14; // r2
  unsigned int v15; // t1
  int v16; // r2

  v4 = a3;
  v6 = a4 - 1;
  v7 = a1;
  result = (unsigned int *)bn_mul_words(a1, a2, a4, *a3);
  if ( v6 > 0 )
  {
    v10 = a4 - 2;
    v11 = a4 - 4;
    v12 = a4 - 3;
    do
    {
      bn_mul_add_words(v7 + 1, a2, v6, v4[1]);
      v6 -= 4;
      __pld(v4 + 13);
      v16 = v10;
      result = v7 + 2;
      if ( !v10 )
      {
        break;
      }

      v10 -= 4;
      bn_mul_add_words(result, a2, v16, v4[2]);
      result = v7 + 3;
      v13 = v12;
      v7 += 4;
      if ( !v12 )
      {
        break;
      }

      v12 -= 4;
      bn_mul_add_words(result, a2, v13, v4[3]);
      v14 = v11;
      result = v7;
      if ( !v11 )
      {
        break;
      }

      v15 = v4[4];
      v4 += 4;
      v11 -= 4;
      result = (unsigned int *)bn_mul_add_words(v7, a2, v14, v15);
    }
    while ( v6 > 0 );
  }

  return result;
}
