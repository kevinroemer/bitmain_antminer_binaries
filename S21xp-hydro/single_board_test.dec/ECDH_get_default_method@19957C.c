int ECDH_get_default_method()
{
  int result; // r0

  result = default_ECDH_method;
  if ( !default_ECDH_method )
  {
    result = ECDH_OpenSSL();
    default_ECDH_method = result;
  }

  return result;
}
