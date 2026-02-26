int __fastcall BN_dup(int a1)
{
  int v2; // r5
  int v3; // r4

  if ( !a1 )
  {
    return 0;
  }

  v2 = BN_get_flags(a1, 8) ? BN_secure_new() : BN_new();
  if ( !v2 )
  {
    return 0;
  }

  v3 = BN_copy(v2, a1);
  if ( v3 )
  {
    return v2;
  }

  BN_free(v2);
  return v3;
}
