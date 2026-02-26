int __fastcall sk_shift(int *a1, int a2, int a3, int a4)
{
  int *v4; // r2
  int v5; // r5
  int v6; // r6
  int v7; // r4

  if ( !a1 )
  {
    return 0;
  }

  if ( *a1 <= 0 )
  {
    return 0;
  }

  v4 = (int *)a1[1];
  v5 = *a1 - 1;
  if ( *a1 != 1 )
  {
    a2 = 1;
    a4 = 0;
  }

  v6 = *v4;
  if ( *a1 != 1 )
  {
    while ( 1 )
    {
      v7 = v4[a2++];
      v4[a4++] = v7;
      if ( v5 <= a4 )
      {
        break;
      }

      v4 = (int *)a1[1];
    }
  }

  *a1 = v5;
  return v6;
}
