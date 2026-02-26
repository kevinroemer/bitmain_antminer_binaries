int __fastcall BN_pseudo_rand_range(int *a1, int *a2)
{
  return bn_rand_range(1, a1, a2);
}
