int DSA_get_default_method()
{
  int result; // r0

  result = default_DSA_method;
  if ( !default_DSA_method )
  {
    result = DSA_OpenSSL(0);
    default_DSA_method = result;
  }

  return result;
}
