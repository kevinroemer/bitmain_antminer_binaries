int __fastcall BN_dec2bn(int *a1, _BYTE *a2)
{
  _BYTE *v2; // r5
  int v4; // r10
  int v5; // r4
  int v6; // r7
  const unsigned __int16 *v7; // r2
  unsigned __int16 v8; // r3
  void **v9; // r9
  int v10; // r1
  int v11; // r8
  _BYTE *v12; // r5
  int v13; // r4
  int v14; // r3
  int v15; // t1
  int v16; // r8
  int v17; // t1
  int v18; // r3
  _DWORD *v19; // r2

  v2 = a2;
  if ( a2 )
  {
    v4 = (unsigned __int8)*a2;
    if ( *a2 )
    {
      v5 = 0;
      if ( *a2 == 45 )
      {
        v2 = a2 + 1;
        v6 = 1;
      }
      else
      {
        v6 = 0;
      }

      v7 = *_ctype_b_loc();
      while ( 1 )
      {
        v8 = v7[(unsigned __int8)v2[v5]] & 0x800;
        if ( !v8 )
        {
          break;
        }

        ++v5;
      }

      v4 = v6 + v5;
      if ( a1 )
      {
        v9 = (void **)*a1;
        if ( *a1 )
        {
          BN_set_word(*a1, v8);

LABEL_x47E:
          v10 = (4 * v5 + 31) >> 5;
          if ( v10 <= (int)v9[2] || bn_expand2((int)v9, v10) )
          {
            v11 = 0;
            v12 = v2 - 1;
            v13 = 9 - v5 % 9;
            if ( v13 == 9 )
            {
              v13 = 0;
            }

            while ( 1 )
            {
              v15 = (unsigned __int8)*++v12;
              v14 = v15;
              v16 = 5 * v11;
              ++v13;
              if ( !v15 )
              {
                break;
              }

              while ( 1 )
              {
                v11 = v14 + 2 * v16 - 48;
                if ( v13 != 9 )
                {
                  break;
                }

                BN_mul_word(v9, 1000000000);
                BN_add_word(v9, v11);
                v17 = (unsigned __int8)*++v12;
                v14 = v17;
                v16 = 0;
                v13 = 1;
                if ( !v17 )
                {
                  goto LABEL_x4F6;
                }
              }
            }

LABEL_x4F6:
            v18 = (int)v9[1];
            v9[3] = (void *)v6;
            if ( v18 > 0 )
            {
              v19 = (char *)*v9 + 4 * v18 - 4;
              do
              {
                if ( *v19-- )
                {
                  break;
                }

                --v18;
              }
              while ( v18 );

              v9[1] = (void *)v18;
            }

            *a1 = (int)v9;
          }
          else
          {
            v4 = 0;
            if ( !*a1 )
            {
              v4 = 0;
              BN_free(v9);
            }
          }

          return v4;
        }

        v9 = (void **)BN_new();
        if ( v9 )
        {
          goto LABEL_x47E;
        }

        return 0;
      }
    }

    return v4;
  }

  return 0;
}
