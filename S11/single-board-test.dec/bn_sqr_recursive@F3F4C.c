char *__fastcall bn_sqr_recursive(unsigned int *a1, unsigned int *a2, int a3, unsigned int *a4)
{
  int v8; // r7
  int v9; // r10
  unsigned int *v10; // r9
  int v11; // r0
  unsigned int *v12; // r8
  int v13; // r12
  unsigned int *v14; // r1
  unsigned int *v15; // r11
  int v16; // r8
  int v17; // r5
  char *result; // r0
  unsigned int *v19; // r3
  char *v20; // r2
  int v21; // r2
  unsigned int *v22; // [sp+4h] [bp-8h]

  if ( a3 == 4 )
  {
    return (char *)bn_sqr_comba4(a1, a2);
  }

  if ( a3 == 8 )
  {
    return (char *)bn_sqr_comba8(a1, a2);
  }

  if ( a3 <= 15 )
  {
    return (char *)bn_sqr_normal(a1, a2, a3, a4);
  }

  v8 = a3 >> 1;
  v9 = a3 >> 1;
  v10 = &a2[v9];
  v11 = bn_cmp_words((int)a2, (int)&a2[v9], a3 >> 1);
  if ( v11 > 0 )
  {
    bn_sub_words(a4, a2, v10, v8);

LABEL_x3F8A:
    v12 = &a4[2 * a3];
    bn_sqr_recursive(&a4[a3], a4, v8, v12);
    v13 = a3;
    goto LABEL_x3FA8;
  }

  if ( v11 )
  {
    bn_sub_words(a4, v10, a2, v8);
    goto LABEL_x3F8A;
  }

  v12 = &a4[2 * a3];
  memset(&a4[a3], 0, 4 * a3);
  v13 = a3;

LABEL_x3FA8:
  v14 = a2;
  v15 = &a4[v13];
  v22 = &a1[v13];
  bn_sqr_recursive(a1, v14, v8, v12);
  bn_sqr_recursive(v22, v10, v8, v12);
  v16 = bn_add_words(a4, a1, v22, a3);
  v17 = v16 - bn_sub_words(v15, a4, v15, a3);
  result = (char *)(bn_add_words(&a1[v9], &a1[v9], v15, a3) + v17);
  if ( result )
  {
    v19 = &a1[v8 + a3];
    v20 = &result[*v19];
    *v19 = (unsigned int)v20;
    if ( result > v20 )
    {
      do
      {
        v21 = v19[1] + 1;
        v19[1] = v21;
        ++v19;
      }
      while ( !v21 );
    }
  }

  return result;
}
