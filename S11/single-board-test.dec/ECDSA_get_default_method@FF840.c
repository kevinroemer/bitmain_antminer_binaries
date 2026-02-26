int ECDSA_get_default_method()
{
  int result; // r0

  result = default_ECDSA_method;
  if ( !default_ECDSA_method )
  {
    result = ECDSA_OpenSSL();
    default_ECDSA_method = result;
  }

  return result;
}
