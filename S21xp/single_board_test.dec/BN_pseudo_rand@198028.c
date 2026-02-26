// attributes: thunk
int __fastcall BN_pseudo_rand(int **a1, int a2, int a3, int a4)
{
  return BN_rand(a1, a2, a3, a4);
}
