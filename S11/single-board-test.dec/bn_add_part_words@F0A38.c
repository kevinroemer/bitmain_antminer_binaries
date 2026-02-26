int __fastcall bn_add_part_words(_DWORD *a1, unsigned int *a2, unsigned int *a3, int a4, int a5)
{
  int v6; // r5
  int result; // r0
  int v11; // r2
  int *v12; // r4
  unsigned int *v13; // r2
  unsigned int v14; // r3
  unsigned int v15; // r3
  int v16; // r3
  unsigned int v17; // r1
  int v18; // r1
  bool v19; // zf
  unsigned int v20; // r1
  unsigned int v21; // r1
  int v22; // t1
  unsigned int *v23; // r1
  unsigned int v24; // r3
  bool v25; // cf
  unsigned int v26; // r3
  unsigned int v27; // r3
  unsigned int v28; // r3
  int v29; // r3
  unsigned int v30; // r3
  unsigned int v31; // r3
  int v32; // t1

  v6 = a5;
  result = bn_add_words(a1, a2, a3, a4);
  if ( !a5 )
  {
    return result;
  }

  v11 = a4;
  v12 = &a1[a4];
  if ( a5 >= 0 )
  {
    v13 = &a2[v11];
    if ( result )
    {
      v14 = a2[a4];
      a1[a4] = result + v14;
      result = __CFADD__(result, v14);
      if ( a5 != 1 )
      {
        v15 = v13[1];
        v12[1] = result + v15;
        result = __CFADD__(result, v15);
        if ( a5 != 2 )
        {
          v16 = a5 - 4;
          while ( 1 )
          {
            v21 = v13[2];
            v6 = v16;
            v12[2] = result + v21;
            result = __CFADD__(result, v21);
            if ( v16 == -1 )
            {
              break;
            }

            v17 = v13[3];
            v13 += 4;
            v12[3] = result + v17;
            result = __CFADD__(result, v17);
            if ( !v16 )
            {
              break;
            }

            v12 += 4;
            if ( !result )
            {
              if ( v16 <= 0 )
              {
                return result;
              }

              goto LABEL_xAE6;
            }

            v18 = *v13 + 1;
            *v12 = v18;
            result = v18 == 0;
            v19 = v16 == a5 - 4 - ((a5 - 2) & 0xFFFFFFFC);
            v16 -= 4;
            if ( !v19 )
            {
              v20 = v13[1];
              v12[1] = result + v20;
              result = __CFADD__(result, v20);
              if ( v16 != -2 )
              {
                continue;
              }
            }

            return result;
          }
        }
      }

      return result;
    }

LABEL_xAE6:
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

        v22 = v13[4];
        v13 += 4;
        v12[4] = v22;
        v12 += 4;
      }
      while ( v6 > 1 );
    }

    return 0;
  }

  v23 = &a3[v11];
  if ( !result )
  {
LABEL_xBBC:
    *v12 = *v23;
    if ( v6 != -1 )
    {
      do
      {
        v12[1] = v23[1];
        if ( v6 == -2 )
        {
          break;
        }

        v12[2] = v23[2];
        if ( v6 == -3 )
        {
          break;
        }

        v6 += 4;
        v12[3] = v23[3];
        if ( !v6 )
        {
          break;
        }

        v32 = v23[4];
        v23 += 4;
        v12[4] = v32;
        v12 += 4;
      }
      while ( v6 < -1 );
    }

    return 0;
  }

  v24 = a3[a4];
  v25 = __CFADD__(result, v24);
  v26 = result + v24;
  result = v25;
  a1[a4] = v26;
  if ( a5 != -1 )
  {
    v27 = v23[1];
    v12[1] = result + v27;
    result = __CFADD__(result, v27);
    if ( a5 != -2 )
    {
      do
      {
        v31 = v23[2];
        v12[2] = result + v31;
        result = __CFADD__(result, v31);
        if ( v6 >= -3 )
        {
          break;
        }

        v28 = v23[3];
        v23 += 4;
        v12[3] = result + v28;
        result = __CFADD__(result, v28);
        v6 += 4;
        v12 += 4;
        if ( !v6 )
        {
          break;
        }

        if ( !result )
        {
          goto LABEL_xBBC;
        }

        v29 = *v23 + 1;
        *v12 = v29;
        result = v29 == 0;
        if ( v6 == ((-2 - a5) & 0xFFFFFFFC) + a5 + 4 )
        {
          break;
        }

        v30 = v23[1];
        v12[1] = result + v30;
        result = __CFADD__(result, v30);
      }
      while ( v6 != ((-3 - a5) & 0xFFFFFFFC) + a5 + 4 );
    }
  }

  return result;
}
