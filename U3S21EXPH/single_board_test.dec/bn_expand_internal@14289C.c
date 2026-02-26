_BYTE *__fastcall bn_expand_internal(int a1, int a2)
{
  _BYTE *v3; // r0
  _BYTE *v4; // r4
  int *v5; // r12
  int v6; // r3
  int v7; // r8
  int v8; // r1
  int *v9; // r2
  _DWORD *v10; // r3
  int v11; // r7
  int v12; // r6
  int v13; // r5
  int v14; // r0
  int *v15; // r2
  int v16; // r3

  if ( a2 >= 16777216 )
  {
    ERR_put_error(3, 120, 114, "bn_lib.c", 296);
    return nullptr;
  }

  else if ( (*(_DWORD *)(a1 + 16) & 2) != 0 )
  {
    ERR_put_error(3, 120, 105, "bn_lib.c", 300);
    return nullptr;
  }
  else
  {
    v3 = CRYPTO_malloc(4 * a2, (int)"bn_lib.c", 303);
    v4 = v3;
    if ( v3 )
    {
      v5 = *(int **)a1;
      if ( !*(_DWORD *)a1 )
      {
        return v4;
      }

      v6 = *(_DWORD *)(a1 + 4);
      v7 = v6 >> 2;
      if ( v6 >> 2 <= 0 )
      {
        v15 = (int *)v3;
      }
      else
      {
        v8 = v6 >> 2;
        v9 = *(int **)a1;
        v10 = v3;
        do
        {
          v11 = *v9;
          --v8;
          v12 = v9[1];
          v13 = v9[2];
          v14 = v9[3];
          v9 += 4;
          *v10 = v11;
          v10[1] = v12;
          v10[3] = v14;
          v10[2] = v13;
          v10 += 4;
        }
        while ( v8 );

        v6 = *(_DWORD *)(a1 + 4);
        v5 += 4 * v7;
        v15 = (int *)&v4[16 * v7];
      }

      v16 = v6 & 3;
      if ( v16 != 2 )
      {
        if ( v16 != 3 )
        {
          if ( v16 != 1 )
          {
            return v4;
          }

          goto LABEL_x92C;
        }

        v15[2] = v5[2];
      }

      v15[1] = v5[1];

LABEL_x92C:
      *v15 = *v5;
      return v4;
    }

    ERR_put_error(3, 120, 65, "bn_lib.c", 305);
    return nullptr;
  }
}
