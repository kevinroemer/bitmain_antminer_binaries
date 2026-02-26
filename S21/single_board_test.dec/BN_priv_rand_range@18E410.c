int __fastcall BN_priv_rand_range(int **a1, int *a2)
{
  if ( !a2[3] && !BN_is_zero((int)a2) )
  {
    return bnrand_range_part_1(2, a1, a2);
  }

  ERR_put_error(3, 138, 115, (int)"crypto/bn/bn_rand.c", 119);
  return 0;
}
