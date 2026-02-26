int __fastcall BN_GENCB_free(int result)
{
  if ( result )
  {
    return CRYPTO_free(result, "crypto/bn/bn_lib.c", 961);
  }

  return result;
}
