void **__fastcall BN_MONT_CTX_copy(void **a1, void **a2)
{
  void **v2; // r4
  void *v4; // r2
  int v5; // r3

  v2 = a1;
  if ( a1 != a2 )
  {
    if ( BN_copy(a1 + 1, a2 + 1) && BN_copy(v2 + 6, a2 + 6) && BN_copy(v2 + 11, a2 + 11) )
    {
      v4 = *a2;
      v2[16] = a2[16];
      v5 = (int)a2[17];
      *v2 = v4;
      v2[17] = (void *)v5;
    }
    else
    {
      return nullptr;
    }
  }

  return v2;
}
