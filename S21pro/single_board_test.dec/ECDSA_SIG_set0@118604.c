int __fastcall ECDSA_SIG_set0(int **a1, int *a2, int *a3)
{
  bool v3; // zf

  v3 = a3 == nullptr;
  if ( a3 )
  {
    v3 = a2 == nullptr;
  }

  if ( v3 )
  {
    return 0;
  }

  BN_clear_free(*a1);
  BN_clear_free(a1[1]);
  *a1 = a2;
  a1[1] = a3;
  return 1;
}
