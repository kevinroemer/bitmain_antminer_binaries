int __fastcall BN_from_montgomery(unsigned int *a1, void **a2, _DWORD *a3, int *a4)
{
  void **v8; // r0
  unsigned int **v9; // r8
  int v10; // r5

  BN_CTX_start((int)a4);
  v8 = (void **)BN_CTX_get(a4);
  v9 = (unsigned int **)v8;
  if ( v8 && BN_copy(v8, a2) )
  {
    v10 = BN_from_montgomery_word(a1, v9, a3);
  }
  else
  {
    v10 = 0;
  }

  BN_CTX_end(a4);
  return v10;
}
