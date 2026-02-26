int __fastcall BN_GF2m_mod_exp(void **a1, int *a2, _DWORD *a3, _DWORD *a4, int *a5)
{
  int v8; // r8
  int *v9; // r11
  int v10; // r7
  int v11; // r3
  int v12; // r1
  int v13; // r2
  int *v14; // lr
  int v15; // r6
  int v16; // t1
  int v17; // r4
  unsigned int v18; // r5
  bool v19; // zf
  _BOOL4 v21; // r3

  v8 = BN_num_bits(a4) + 1;
  v9 = (int *)CRYPTO_malloc(4 * v8, (int)"bn_gf2m.c", 1034);
  v10 = (int)v9;
  if ( v9 )
  {
    v11 = a4[1];
    if ( v11 )
    {
      v12 = v11 - 1;
      if ( v11 - 1 < 0 )
      {
        v10 = 0;
      }
      else
      {
        v13 = 32 * v12;
        v10 = 0;
        v14 = (int *)(*a4 + 4 * v11);
        do
        {
          v16 = *--v14;
          v15 = v16;
          if ( v16 )
          {
            v17 = 31;
            v18 = -2147483648;
            while ( 1 )
            {
              v19 = (v15 & v18) == 0;
              v18 >>= 1;
              if ( !v19 )
              {
                if ( v8 > v10 )
                {
                  v9[v10] = v17 + v13;
                }

                ++v10;
              }

              if ( v17-- == 0 )
              {
                break;
              }

              v15 = *v14;
            }
          }

          --v12;
          v13 -= 32;
        }
        while ( v12 != -1 );
      }

      if ( v8 > v10 )
      {
        v9[v10++] = -1;
      }

      v21 = v10 == 0;
      if ( v8 < v10 )
      {
        v21 = 1;
      }

      if ( !v21 )
      {
        v10 = BN_GF2m_mod_exp_arr(a1, a2, a3, v9, a5);

LABEL_xA0A2:
        CRYPTO_free(v9);
        return v10;
      }
    }
    else
    {
      v10 = 0;
    }

    ERR_put_error(3, 132, 106, (int)"bn_gf2m.c", 1038);
    goto LABEL_xA0A2;
  }

  return v10;
}
