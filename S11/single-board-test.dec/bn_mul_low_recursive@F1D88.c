int __fastcall bn_mul_low_recursive(unsigned int *a1, unsigned int *a2, unsigned int *a3, int a4, unsigned int *a5)
{
  int v5; // r4
  unsigned int *v10; // r9
  unsigned int *v11; // r0
  unsigned int *v12; // r1
  unsigned int *v13; // r2
  unsigned int *v14; // r6
  unsigned int *v15; // r9

  v5 = a4 / 2;
  bn_mul_recursive_constprop_0(a1, a2, a3, a4 / 2, a5);
  if ( v5 > 31 )
  {
    v14 = &a5[a4];
    v15 = &a1[v5];
    bn_mul_low_recursive(a5, a2, &a3[v5], v5, v14);
    bn_add_words(v15, v15, a5, v5);
    bn_mul_low_recursive(a5, &a2[v5], a3, v5, v14);
    v11 = v15;
    v12 = v15;
    v13 = a5;
  }
  else
  {
    v10 = &a1[v5];
    bn_mul_low_normal(a5, a2, &a3[v5], v5);
    bn_mul_low_normal(&a5[v5], &a2[v5], a3, v5);
    bn_add_words(v10, v10, a5, v5);
    v11 = v10;
    v12 = v10;
    v13 = &a5[v5];
  }

  return bn_add_words(v11, v12, v13, v5);
}
