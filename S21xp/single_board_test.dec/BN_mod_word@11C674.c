int __fastcall BN_mod_word(int a1, int a2)
{
  void **v4; // r0
  int v5; // r5
  int v6; // r4

  if ( !a2 )
  {
    return -1;
  }

  v4 = (void **)BN_dup(a1);
  v5 = (int)v4;
  if ( !v4 )
  {
    return -1;
  }

  v6 = BN_div_word(v4, a2);
  BN_free(v5);
  return v6;
}
