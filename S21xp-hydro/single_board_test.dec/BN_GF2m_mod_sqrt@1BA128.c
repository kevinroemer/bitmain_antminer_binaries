int __fastcall BN_GF2m_mod_sqrt(void **a1, int *a2, _DWORD *a3, int *a4)
{
  int v7; // r10
  int *v8; // r11
  int v9; // r6
  int v10; // r2
  int v11; // lr
  int v12; // r0
  int *v13; // r7
  int v14; // r5
  int v15; // t1
  int v16; // r2
  unsigned int v17; // r4
  bool v18; // zf
  _DWORD *v21; // r0
  _DWORD *v22; // r4

  v7 = BN_num_bits(a3) + 1;
  v8 = (int *)CRYPTO_malloc(4 * v7, (int)"bn_gf2m.c", 1094);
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
        if ( *v8 )
        {
          BN_CTX_start((int)a4);
          v21 = BN_CTX_get(a4);
          v22 = v21;
          v9 = (int)v21;
          if ( v21 )
          {
            v9 = BN_set_bit((int)v21, *v8 - 1);
            if ( v9 )
            {
              v9 = BN_GF2m_mod_exp_arr(a1, a2, v22, v8, a4);
            }
          }

          BN_CTX_end(a4);
          CRYPTO_free(v8);
          return v9;
        }

        v9 = 1;
        BN_set_word((int)a1, 0);

LABEL_x218:
        CRYPTO_free(v8);
        return v9;
      }
    }
    else
    {
      v9 = 0;
    }

    ERR_put_error(3, 137, 106, (int)"bn_gf2m.c", 1098);
    goto LABEL_x218;
  }

  return v9;
}
