int __fastcall EC_GROUP_new_curve_GFp(int a1, int a2, int a3, int a4)
{
  int v8; // r0
  int result; // r0
  int v10; // r4
  int v11; // r5

  if ( BN_nist_mod_func() )
  {
    v8 = EC_GFp_nist_method();
  }
  else
  {
    v8 = EC_GFp_mont_method();
  }

  result = EC_GROUP_new(v8);
  v10 = result;
  if ( result )
  {
    v11 = EC_GROUP_set_curve(result, a1, a2, a3, a4);
    result = v10;
    if ( !v11 )
    {
      EC_GROUP_clear_free(v10);
      return 0;
    }
  }

  return result;
}
