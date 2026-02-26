unsigned int *__fastcall bn_mul_normal(unsigned int *a1, unsigned int *a2, int a3, unsigned int *a4, int a5)
{
  int v5; // r8
  int v6; // r5
  unsigned int *v7; // r4
  unsigned int *v8; // r9
  unsigned int *v9; // r6
  unsigned int *v10; // r7
  unsigned int *result; // r0
  int v12; // r5
  int v13; // r0
  bool v14; // zf
  unsigned int v15; // t1

  v5 = a3;
  v6 = a5;
  v7 = a1;
  v8 = a2;
  v9 = a4;
  if ( a3 < a5 )
  {
    v5 = a5;
    v8 = a4;
    v6 = a3;
    v9 = a2;
  }

  v10 = &a1[v5];
  if ( v6 <= 0 )
  {
    return (unsigned int *)bn_mul_words(a1, v8, v5, 0);
  }

  result = (unsigned int *)bn_mul_words(a1, v8, v5, *v9);
  v12 = v6 - 1;
  v7[v5] = (unsigned int)result;
  if ( v12 )
  {
    do
    {
      v10[1] = bn_mul_add_words(v7 + 1, v8, v5, v9[1]);
      result = v7 + 2;
      if ( v12 == 1 )
      {
        break;
      }

      v10[2] = bn_mul_add_words(result, v8, v5, v9[2]);
      result = v7 + 3;
      v7 += 4;
      if ( v12 == 2 )
      {
        break;
      }

      v13 = bn_mul_add_words(result, v8, v5, v9[3]);
      v14 = v12 == 3;
      v10[3] = v13;
      result = v7;
      v12 -= 4;
      if ( v14 )
      {
        break;
      }

      v15 = v9[4];
      v9 += 4;
      result = (unsigned int *)bn_mul_add_words(v7, v8, v5, v15);
      v10[4] = (unsigned int)result;
      v10 += 4;
    }
    while ( v12 > 0 );
  }

  return result;
}
