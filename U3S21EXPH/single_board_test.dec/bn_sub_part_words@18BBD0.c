int __fastcall bn_sub_part_words(_DWORD *a1, _DWORD *a2, _DWORD *a3, int a4, int a5)
{
  int v6; // r5
  int result; // r0
  int v11; // r3
  int *v12; // r4
  int *v13; // r1
  int v14; // r3
  int v15; // r2
  int v16; // r3
  int v17; // r2
  int v18; // r3
  int v19; // r2
  int v20; // r2
  int v21; // t1
  _DWORD *v22; // r1
  int v23; // r3
  int v24; // r2
  int v25; // r3
  int v26; // r2
  int v27; // r3
  int v28; // r2
  int v29; // r2

  v6 = a5;
  result = bn_sub_words(a1, a2, a3, a4);
  if ( a5 )
  {
    v11 = a4;
    v12 = &a1[a4];
    if ( a5 < 0 )
    {
      v22 = &a3[v11];
      do
      {
        v29 = *v22 + result;
        if ( *v22 )
        {
          result = 1;
        }

        *v12 = -v29;
        if ( v6 >= -1 )
        {
          break;
        }

        v23 = v22[1];
        v24 = result + v23;
        if ( v23 )
        {
          result = 1;
        }

        v12[1] = -v24;
        if ( v6 == -2 )
        {
          break;
        }

        v25 = v22[2];
        v26 = result + v25;
        if ( v25 )
        {
          result = 1;
        }

        v12[2] = -v26;
        if ( v6 == -3 )
        {
          break;
        }

        v27 = v22[3];
        v22 += 4;
        v28 = result + v27;
        if ( v27 )
        {
          result = 1;
        }

        v6 += 4;
        v12[3] = -v28;
        v12 += 4;
      }
      while ( v6 );
    }
    else
    {
      v13 = &a2[v11];
      if ( result )
      {
        while ( 1 )
        {
          v20 = *v13 - result;
          if ( *v13 )
          {
            result = 0;
          }

          *v12 = v20;
          if ( v6 == a5 - ((a5 + 2) & 0xFFFFFFFC) )
          {
            break;
          }

          v14 = v13[1];
          v15 = v14 - result;
          if ( v14 )
          {
            result = 0;
          }

          v12[1] = v15;
          if ( v6 == 2 )
          {
            break;
          }

          v16 = v13[2];
          v17 = v16 - result;
          if ( v16 )
          {
            result = 0;
          }

          v12[2] = v17;
          if ( v6 == 3 )
          {
            break;
          }

          v18 = v13[3];
          v13 += 4;
          v19 = v18 - result;
          if ( v18 )
          {
            result = 0;
          }

          v6 -= 4;
          v12[3] = v19;
          v12 += 4;
          if ( !v6 )
          {
            break;
          }

          if ( !result )
          {
            if ( v6 <= 0 )
            {
              return result;
            }

            goto LABEL_xC4E;
          }
        }
      }
      else
      {
LABEL_xC4E:
        *v12 = *v13;
        if ( v6 != 1 )
        {
          do
          {
            v12[1] = v13[1];
            if ( v6 == 2 )
            {
              break;
            }

            v12[2] = v13[2];
            if ( v6 == 3 )
            {
              break;
            }

            v6 -= 4;
            v12[3] = v13[3];
            if ( !v6 )
            {
              break;
            }

            v21 = v13[4];
            v13 += 4;
            v12[4] = v21;
            v12 += 4;
          }
          while ( v6 > 1 );
        }

        return 0;
      }
    }
  }

  return result;
}
