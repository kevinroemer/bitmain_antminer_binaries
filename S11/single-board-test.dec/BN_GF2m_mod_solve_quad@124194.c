int __fastcall BN_GF2m_mod_solve_quad(void **a1, void **a2, _DWORD *a3, int *a4)
{
  int v7; // r8
  int *v8; // r11
  int v9; // r7
  int v10; // r2
  int v11; // r12
  int v12; // r1
  int *v13; // lr
  int v14; // r6
  int v15; // t1
  int v16; // r4
  unsigned int v17; // r5
  bool v18; // zf

  v7 = BN_num_bits(a3) + 1;
  v8 = (int *)CRYPTO_malloc(4 * v7, (int)"bn_gf2m.c", 1225);
  v9 = (int)v8;
  if ( v8 )
  {
    v10 = a3[1];
    if ( v10 )
    {
      v11 = v10 - 1;
      if ( v10 - 1 < 0 )
      {
        v9 = 0;
      }
      else
      {
        v12 = 32 * v11;
        v9 = 0;
        v13 = (int *)(*a3 + 4 * v10);
        do
        {
          v15 = *--v13;
          v14 = v15;
          if ( v15 )
          {
            v16 = 31;
            v17 = -2147483648;
            while ( 1 )
            {
              v18 = (v14 & v17) == 0;
              v17 >>= 1;
              if ( !v18 )
              {
                if ( v7 > v9 )
                {
                  v8[v9] = v16 + v12;
                }

                ++v9;
              }

              if ( v16-- == 0 )
              {
                break;
              }

              v14 = *v13;
            }
          }

          --v11;
          v12 -= 32;
        }
        while ( v11 != -1 );
      }

      if ( v7 > v9 )
      {
        v8[v9++] = -1;
      }

      if ( v7 >= v9 && v9 != 0 )
      {
        v9 = BN_GF2m_mod_solve_quad_arr(a1, a2, v8, a4);

LABEL_x244:
        CRYPTO_free(v8);
        return v9;
      }
    }
    else
    {
      v9 = 0;
    }

    ERR_put_error(3, 134, 106, (int)"bn_gf2m.c", 1229);
    goto LABEL_x244;
  }

  return v9;
}
