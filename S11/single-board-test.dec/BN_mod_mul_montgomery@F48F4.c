bool __fastcall BN_mod_mul_montgomery(unsigned int *a1, unsigned int **a2, int a3, _DWORD *a4, int *a5)
{
  void **v9; // r0
  unsigned int **v10; // r7
  _BOOL4 v11; // r5

  BN_CTX_start((int)a5);
  v9 = (void **)BN_CTX_get(a5);
  v10 = (unsigned int **)v9;
  if ( !v9 )
  {
    goto LABEL_x948;
  }

  if ( a2 == (unsigned int **)a3 )
  {
    if ( BN_sqr(v9, a2, a5) )
    {
      goto LABEL_x922;
    }

LABEL_x948:
    v11 = 0;
    goto LABEL_x932;
  }

  if ( !BN_mul(v9, (int)a2, a3, a5) )
  {
    goto LABEL_x948;
  }

LABEL_x922:
  v11 = BN_from_montgomery_word(a1, v10, a4) != 0;

LABEL_x932:
  BN_CTX_end(a5);
  return v11;
}
