int (__fastcall *__fastcall BN_nist_mod_func(int *a1))(int *a1, int *a2, int a3, int ***a4)
{
  if ( !BN_ucmp(bignum_nist_p_192, a1) )
  {
    return BN_nist_mod_192;
  }

  if ( !BN_ucmp(bignum_nist_p_224, a1) )
  {
    return BN_nist_mod_224;
  }

  if ( !BN_ucmp(bignum_nist_p_256, a1) )
  {
    return BN_nist_mod_256;
  }

  if ( !BN_ucmp(bignum_nist_p_384, a1) )
  {
    return BN_nist_mod_384;
  }

  if ( BN_ucmp(bignum_nist_p_521, a1) )
  {
    return nullptr;
  }

  return BN_nist_mod_521;
}
