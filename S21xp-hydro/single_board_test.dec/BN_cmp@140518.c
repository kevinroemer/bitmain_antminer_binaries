int __fastcall BN_cmp(int *a1, int *a2)
{
  bool v2; // zf
  int v4; // r4
  int result; // r0
  int v6; // r2
  bool v7; // zf
  int v8; // r5
  int v9; // r2
  int v10; // r12
  int v11; // r2
  int v12; // r6
  int v13; // r1
  unsigned int v14; // r3
  unsigned int v15; // r7
  int v16; // r5
  int v17; // r3
  int v18; // r6
  int v19; // r5
  unsigned int v20; // r4
  unsigned int v21; // r1
  int v22; // r4
  int v23; // r1

  v2 = a1 == nullptr;
  if ( a1 )
  {
    v2 = a2 == nullptr;
  }

  v4 = v2;
  if ( v2 )
  {
    if ( a1 )
    {
      return -1;
    }

    result = (int)a2;
    if ( a2 )
    {
      return 1;
    }
  }
  else
  {
    v6 = a1[3];
    if ( v6 != a2[3] )
    {
      if ( !v6 )
      {
        return 1;
      }

      return -1;
    }

    v7 = v6 == 0;
    v8 = a1[1];
    v9 = a2[1];
    if ( v7 )
    {
      v10 = -1;
    }
    else
    {
      v10 = 1;
    }

    if ( v7 )
    {
      result = 1;
    }
    else
    {
      result = -1;
    }

    if ( v8 <= v9 )
    {
      if ( v8 < v9 )
      {
        return v10;
      }

      v11 = v8 - 1;
      if ( v8 - 1 < 0 )
      {
        return v4;
      }

      v12 = *a1;
      v13 = *a2;
      v14 = *(_DWORD *)(*a1 + 4 * v11);
      v15 = *(_DWORD *)(v13 + 4 * v11);
      if ( v14 <= v15 )
      {
        if ( v14 >= v15 )
        {
          v16 = 4 * v8;
          v17 = v4;
          v18 = v12 + v16;
          v19 = v13 + v16;
          while ( 1 )
          {
            --v11;
            v22 = v18 + v17;
            v23 = v19 + v17;
            v17 -= 4;
            if ( v11 == -1 )
            {
              break;
            }

            v20 = *(_DWORD *)(v22 - 8);
            v21 = *(_DWORD *)(v23 - 8);
            if ( v20 > v21 )
            {
              return result;
            }

            if ( v20 < v21 )
            {
              return v10;
            }
          }

          return 0;
        }

        return v10;
      }
    }
  }

  return result;
}
