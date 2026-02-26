int __fastcall BN_lshift1(int **a1, int **a2)
{
  int *v4; // r2
  int *v5; // r3
  int *v6; // r1
  int *v7; // r6
  int *v8; // r5
  int v9; // r3
  unsigned int v10; // r4
  unsigned int v11; // t1
  int v12; // r7
  int *v14; // r1

  if ( a1 == a2 )
  {
    v14 = a1[1];
    if ( (int)v14 < (int)a1[2] || bn_expand2((int)a1, (int)v14 + 1) )
    {
      goto LABEL_x37C;
    }

    return 0;
  }

  v4 = a2[3];
  v5 = a1[2];
  v6 = a2[1];
  a1[3] = v4;
  if ( (int)v6 >= (int)v5 )
  {
    if ( bn_expand2((int)a1, (int)v6 + 1) )
    {
      v6 = a2[1];
      goto LABEL_x378;
    }

    return 0;
  }

LABEL_x378:
  a1[1] = v6;

LABEL_x37C:
  v7 = *a2;
  v8 = *a1;
  if ( (int)a2[1] <= 0 )
  {
    return 1;
  }

  v9 = 0;
  v10 = 0;
  do
  {
    v11 = *v7++;
    ++v9;
    v12 = v10 | (2 * v11);
    v10 = v11 >> 31;
    *v8++ = v12;
  }
  while ( (int)a2[1] > v9 );

  if ( !v10 )
  {
    return 1;
  }

  *v8 = 1;
  a1[1] = (int *)((char *)a1[1] + 1);
  return 1;
}
