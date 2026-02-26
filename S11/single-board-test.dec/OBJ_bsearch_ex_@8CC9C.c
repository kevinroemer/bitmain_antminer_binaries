int __fastcall OBJ_bsearch_ex_(int a1, int a2, int a3, int a4, int (__fastcall *a5)(int, int), char a6)
{
  int v9; // r8
  int v10; // r6
  int v11; // r4
  int v12; // r5
  int v13; // r9
  int v14; // r0
  int v16; // r5

  if ( !a3 )
  {
    return 0;
  }

  if ( a3 > 0 )
  {
    v9 = a3;
    v10 = 0;
    while ( 1 )
    {
      while ( 1 )
      {
        v11 = (v10 + v9) >> 1;
        v12 = a2 + a4 * v11;
        v13 = v12;
        v14 = a5(a1, v12);
        if ( v14 >= 0 )
        {
          break;
        }

        v9 = (v10 + v9) >> 1;
        if ( v10 >= v11 )
        {
LABEL_xCDC:
          if ( (a6 & 1) != 0 )
          {
            return v13;
          }

          return 0;
        }
      }

      v10 = v11 + 1;
      if ( !v14 )
      {
        break;
      }

      if ( v10 >= v9 )
      {
        goto LABEL_xCDC;
      }
    }

    if ( (a6 & 2) == 0 )
    {
      return v13;
    }

    if ( v11 )
    {
      v16 = a2 + a4 * (v11 - 1);
      while ( !a5(a1, v16) )
      {
        --v11;
        v16 -= a4;
        if ( !v11 )
        {
          return a2;
        }
      }

      return a2 + a4 * v11;
    }

    return v12;
  }

  v13 = a6 & 2;
  if ( (a6 & 2) == 0 )
  {
    return v13;
  }

  return a2;
}
