// attributes: thunk
int __fastcall BN_pseudo_rand_range(int **a1, int *a2)
{
  return BN_rand_range(a1, a2);
}
