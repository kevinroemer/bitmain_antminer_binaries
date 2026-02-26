int __fastcall BN_hex2bn(int *a1, unsigned __int8 *a2, int a3)
{
  unsigned __int8 *v3; // r10
  int v4; // r3
  bool v5; // zf
  int v6; // r8
  const unsigned __int16 *v7; // r2
  int v8; // r3
  void **v9; // r11
  int v10; // r1
  int v11; // r1
  int v12; // r0
  int v13; // r6
  int v14; // r3
  int v15; // r5
  int v16; // r2
  int v17; // r4
  unsigned int v18; // r1
  char *v19; // r2
  unsigned int v20; // r3
  int v21; // t1
  int v23; // [sp+0h] [bp-14h]
  int v25; // [sp+8h] [bp-Ch]
  char *v26; // [sp+Ch] [bp-8h]

  v3 = a2;
  if ( !a2 )
  {
    return 0;
  }

  v4 = *a2;
  if ( !*a2 )
  {
    return *a2;
  }

  v5 = v4 == 45;
  v6 = 0;
  if ( v4 == 45 )
  {
    a3 = 1;
  }
  else
  {
    v4 = 0;
  }

  if ( v5 )
  {
    v25 = a3;
    v3 = a2 + 1;
  }
  else
  {
    v25 = v4;
  }

  v7 = *_ctype_b_loc();
  while ( 1 )
  {
    v8 = v3[v6];
    if ( (v7[v8] & 0x1000) == 0 )
    {
      break;
    }

    ++v6;
  }

  v23 = v25 + v6;
  if ( a1 )
  {
    v9 = (void **)*a1;
    if ( *a1 )
    {
      BN_set_word(*a1, v7[v8] & 0x1000);
    }
    else
    {
      v9 = (void **)BN_new();
      if ( !v9 )
      {
        return 0;
      }
    }

    v10 = (4 * v6 + 31) >> 5;
    if ( v10 <= (int)v9[2] || bn_expand2((int)v9, v10) )
    {
      if ( v6 )
      {
        v11 = v6;
        v12 = (int)*v9 - 4;
        v26 = (char *)*v9;
        do
        {
          if ( v11 >= 8 )
          {
            v13 = 8;
          }
          else
          {
            v13 = v11;
          }

          v14 = 0;
          v15 = 0;
          do
          {
            v16 = v3[v11 - v13 + v14];
            v17 = v16 - 48;
            if ( (unsigned int)(v16 - 48) > 9 )
            {
              v17 = v16 - 87;
              if ( (unsigned int)(v16 - 97) > 5 )
              {
                v17 = v16 - 55;
                if ( (unsigned int)(v16 - 65) > 5 )
                {
                  v17 = 0;
                }
              }
            }

            ++v14;
            v15 = v17 | (16 * v15);
          }
          while ( v13 - v14 > 0 );

          v11 -= 8;
          *(_DWORD *)(v12 + 4) = v15;
          v12 += 4;
        }
        while ( v11 > 0 );

        v18 = (unsigned int)(v6 - 1) >> 3;
        v19 = &v26[4 * v18];
        v20 = v18 + 1;
        v9[1] = (void *)(v18 + 1);
        do
        {
          v21 = *(_DWORD *)v19;
          v19 -= 4;
          if ( v21 )
          {
            break;
          }

          --v20;
        }
        while ( v20 );

        v9[1] = (void *)v20;
      }
      else
      {
        v9[1] = nullptr;
      }

      v9[3] = (void *)v25;
      *a1 = (int)v9;
    }
    else
    {
      v23 = 0;
      if ( !*a1 )
      {
        BN_free(v9);
      }
    }
  }

  return v23;
}
