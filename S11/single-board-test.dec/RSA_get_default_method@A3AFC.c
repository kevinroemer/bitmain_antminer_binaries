int RSA_get_default_method()
{
  int result; // r0

  result = default_RSA_meth;
  if ( !default_RSA_meth )
  {
    result = RSA_PKCS1_SSLeay();
    default_RSA_meth = result;
  }

  return result;
}
