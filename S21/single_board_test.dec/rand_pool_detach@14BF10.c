int __fastcall rand_pool_detach(int *a1)
{
  int result; // r0

  result = *a1;
  a1[7] = 0;
  *a1 = 0;
  return result;
}
