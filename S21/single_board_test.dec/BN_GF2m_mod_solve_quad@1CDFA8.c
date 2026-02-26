int __fastcall BN_GF2m_mod_solve_quad(int **a1, int *a2, _DWORD *a3, int ***a4)
{
  int v8; // r4
  int *v9; // r5
  int v10; // r6
  int v11; // r4

  v8 = BN_num_bits(a3) + 1;
  v9 = (int *)CRYPTO_malloc((void *)(4 * v8));
  if ( v9 )
  {
    v10 = BN_GF2m_poly2arr((int)a3, v9, v8);
    v11 = v8 < v10;
    if ( !v10 )
    {
      v11 |= 1u;
    }

    if ( v11 )
    {
      ERR_put_error(3, 134, 106, (int)"crypto/bn/bn_gf2m.c", 1099);
    }
    else
    {
      v10 = BN_GF2m_mod_solve_quad_arr(a1, a2, v9, a4);
    }
  }
  else
  {
    v10 = 0;
  }

  CRYPTO_free(v9);
  return v10;
}
