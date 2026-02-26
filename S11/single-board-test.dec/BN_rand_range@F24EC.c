int __fastcall BN_rand_range(int *a1, int *a2)
{
  return bn_rand_range(0, a1, a2);
}
