int __fastcall sk_delete_ptr(int *a1, int a2)
{
  int v2; // r5
  int *v3; // r6
  int v4; // r2
  int v5; // r4
  int v6; // r3
  int v7; // t1
  int v9; // r5
  int v10; // r1
  int *v11; // r7

  v2 = *a1;
  if ( *a1 <= 0 )
  {
    return 0;
  }

  v3 = (int *)a1[1];
  v4 = *v3;
  if ( *v3 != a2 )
  {
    v5 = a1[1];
    v6 = 0;
    while ( ++v6 != v2 )
    {
      v7 = *(_DWORD *)(v5 + 4);
      v5 += 4;
      v4 = v7;
      if ( v7 == a2 )
      {
        if ( v6 < 0 )
        {
          return 0;
        }

        goto LABEL_x5A6;
      }
    }

    return 0;
  }

  v6 = 0;

LABEL_x5A6:
  v9 = v2 - 1;
  if ( v6 != v9 && v9 > v6 )
  {
    v10 = v6;
    while ( 1 )
    {
      v11 = &v3[v10++];
      ++v6;
      *v11 = v3[v10];
      if ( v9 == v6 )
      {
        break;
      }

      v3 = (int *)a1[1];
    }
  }

  *a1 = v9;
  return v4;
}
