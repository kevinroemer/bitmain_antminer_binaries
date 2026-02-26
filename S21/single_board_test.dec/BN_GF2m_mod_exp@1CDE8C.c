int __fastcall BN_GF2m_mod_exp(int **a1, int **a2, _DWORD *a3, _DWORD *a4, int ***a5)
{
  int v9; // r4
  int *v10; // r5
  int v11; // r6
  int v12; // r4

  v9 = BN_num_bits(a4) + 1;
  v10 = (int *)CRYPTO_malloc((void *)(4 * v9));
  if ( v10 )
  {
    v11 = BN_GF2m_poly2arr((int)a4, v10, v9);
    v12 = v9 < v11;
    if ( !v11 )
    {
      v12 |= 1u;
    }

    if ( v12 )
    {
      ERR_put_error(3, 132, 106, (int)"crypto/bn/bn_gf2m.c", 910);
    }
    else
    {
      v11 = BN_GF2m_mod_exp_arr(a1, a2, a3, v10, a5);
    }
  }
  else
  {
    v11 = 0;
  }

  CRYPTO_free(v10);
  return v11;
}
